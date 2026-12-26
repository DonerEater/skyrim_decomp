// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; CrashLogger PDB names; community declarations, sibling decompilation names and sibling symbol-file names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// CalcContentStatistics: CRASHLOGGER_PDB(59818@2026.10.24)
// g_stateMachineClass, g_referencedObjectClass, g_activeTransitionsName, g_activeTransitionName, g_stateIdToIndexMapName, a_collector, i: GUESS(low)
// 0xaf4e40 hkbStateMachine_af4e40::CalcContentStatistics
// CI hash: 0xaf4e40 ?CalcContentStatistics@hkbStateMachine_af4e40@@UEBAXPEAVhkStatisticsCollector@@PEBVhkClass@@@Z
#include "hkbStateMachine_af4e40.h"

extern const hkClass g_stateMachineClass;      // at 0x3260380
extern const hkClass g_referencedObjectClass;  // at 0x325d3b0

extern const char g_activeTransitionsName[];
extern const char g_activeTransitionName[];
extern const char g_stateIdToIndexMapName[];

// Reports the state machine, its running transitions and the map from states to their places.
void hkbStateMachine_af4e40::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass*) const
{
    CalcStatisticsFromClass(this, &g_stateMachineClass, a_collector);
    a_collector->AddArray(g_activeTransitionsName, activeTransitions);
    for (std::int32_t i = 0; i < activeTransitions._size; ++i) {
        AddClassObject(a_collector, g_activeTransitionName, &activeTransitions._data[i], sizeof(ActiveTransitionInfo), 0);
    }
    AddMapMemory(a_collector, g_stateIdToIndexMapName, *stateIdToIndexMap);
    hkReferencedObject::CalcContentStatistics(a_collector, &g_referencedObjectClass);
}
