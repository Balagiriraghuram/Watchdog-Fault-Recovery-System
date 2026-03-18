#include "tasks.h"

static int taskA_alive = 0;
static int taskB_alive = 0;

void taskA_run()
{
    taskA_alive = 1;
}

void taskB_run()
{
    taskB_alive = 1;
}

int get_taskA_heartbeat()
{
    return taskA_alive;
}

int get_taskB_heartbeat()
{
    return taskB_alive;
}

void reset_heartbeats()
{
    taskA_alive = 0;
    taskB_alive = 0;
}