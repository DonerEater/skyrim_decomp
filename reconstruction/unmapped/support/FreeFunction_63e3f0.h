// Source exposure: mixed (the pinned image listing; sibling sources, the 2013 symbol map and community declarations through the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// Function63e3f0, kTaskContext63e3f0, g_ioManager331f570, g_task31a4fb0, g_task219dee8, g_task31fd0e8, g_task31eeb80, g_task31f4e38, g_task31e1180, g_task32045f0, g_task31a4300, g_task32035e8: GUESS(low)
// context: GUESS(low)
// IOManager, IOTask, AutoMemContext: from bscore/IOManager_fc7110.h and bscore/AutoMemContext.h, labelled there
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/IOManager_fc7110.h"

#include <cstdint>

extern IOManager* g_ioManager331f570;

// The tasks that are queued, in this order.
extern IOTask* g_task31a4fb0;
extern IOTask* g_task219dee8;
extern IOTask* g_task31fd0e8;
extern IOTask* g_task31eeb80;
extern IOTask* g_task31f4e38;
extern IOTask* g_task31e1180;
extern IOTask* g_task32045f0;
extern IOTask* g_task31a4300;
extern IOTask* g_task32035e8;

// Queues the nine shared tasks.
void Function63e3f0();
