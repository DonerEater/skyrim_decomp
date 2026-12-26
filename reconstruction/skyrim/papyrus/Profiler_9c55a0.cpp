// Source exposure: mixed (community declarations; names from the 2013 linker map symbol file; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9c55a0 SkyrimScript::Profiler::~Profiler
// CI hash: 0x9c55a0 ??_GProfiler@SkyrimScript@@UEAAPEAXI@Z
// Adapted bodies: none
#include "Profiler_9c55a0.h"

// Emission helper, not compared (docs/declaration-kit.md): without a constructor the compiler leaves out this
// class's vftable and, with it, the compared deleting destructor.
SkyrimScript::Profiler::Profiler() {}

// Calls the unnamed method at 0x9c3260. Then the members are destroyed: the trace, the scripts table, the objects table
// and the stacks table; the destructor of the base class runs last.
SkyrimScript::Profiler::~Profiler()
{
    Function9c3260();
}
