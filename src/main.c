#include <stdio.h>
#include <unistd.h>

#include "tasks.h"
#include "watchdog.h"
#include "system.h"

int main()
{
    int cycle = 0;

    while(1)
    {
        printf("\nCycle %d\n", cycle);

        // Simulate tasks
        taskA_run();

        // Simulate failure after cycle 5
        if(cycle < 5)
            taskB_run();

        // Check watchdog
        int fault = watchdog_check();

        // Update system state
        system_update(fault);

        // Print system state
        SystemState state = get_system_state();

        if(state == STATE_NORMAL)
            printf("System: NORMAL\n");
        else if(state == STATE_FAULT)
            printf("System: FAULT detected!\n");
        else
            printf("System: SAFE MODE\n");

        // Reset heartbeats for next cycle
        reset_heartbeats();

        sleep(1); // simulate time

        cycle++;
    }

    return 0;
}