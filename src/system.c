#include "system.h"

static SystemState current_state = STATE_NORMAL;

void system_update(int fault_detected)
{
    switch(current_state)
    {
        case STATE_NORMAL:
            if(fault_detected)
                current_state = STATE_FAULT;
            break;

        case STATE_FAULT:
            current_state = STATE_SAFE_MODE;
            break;

        case STATE_SAFE_MODE:
            // stay here
            break;
    }
}

SystemState get_system_state()
{
    return current_state;
}