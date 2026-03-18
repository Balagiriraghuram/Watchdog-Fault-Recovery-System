#ifndef SYSTEM_H
#define SYSTEM_H

typedef enum {
    STATE_NORMAL,
    STATE_FAULT,
    STATE_SAFE_MODE
} SystemState;

void system_update(int fault_detected);
SystemState get_system_state();

#endif