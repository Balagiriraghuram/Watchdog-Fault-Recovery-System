#ifndef TASKS_H
#define TASKS_H

void taskA_run();
void taskB_run();

int get_taskA_heartbeat();
int get_taskB_heartbeat();

void reset_heartbeats();

#endif