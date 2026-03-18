#include "watchdog.h"
#include "tasks.h"

int watchdog_check()
{
    if(get_taskA_heartbeat() == 0)
        return 1;

    if(get_taskB_heartbeat() == 0)
        return 1;

    return 0;
}