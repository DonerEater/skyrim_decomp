// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11f4410 PathingTaskData::Function11f4410
// Adapted bodies: none in this file; the headers name their own
#include "PathingTaskData_11f4410.h"

// Gives the task its request and the shared object kept at 80.
void PathingTaskData::Function11f4410(const BSTSmartPointer<BSPathingRequest>& a_request,
    const BSTSmartPointer<CountedArray11f4410>& a_counted)
{
    request = a_request;
    unk80 = a_counted;
}
