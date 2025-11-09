#pragma once
#include <sys/types.h>

extern volatile pid_t g_foreground_pid;

void setup_signal_handlers();
