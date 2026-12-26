// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa1f850 papyrus::Debug::StopScriptProfiling
// CI hash: 0xa1f850 ?StopScriptProfiling@Debug@papyrus@@SAXPEAVIVirtualMachine@BSScript@@IPEAXAEBV?$BSFixedString@D@@@Z
// Adapted bodies: none.
#include "Debug_a1f850.h"

// Script native: passes the name of the script to the profiler. Without a profiler it reports a warning.
void papyrus::Debug::StopScriptProfiling(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, void* a_tag, const BSFixedString<char>& a_scriptName)
{
    Profiler* const profiler = g_skyrimVM21a36e0->GetProfiler();
    if (profiler) {
        const BSFixedString<char> name(a_scriptName);
        profiler->Function9c39a0(name);
    } else {
        a_vm->TraceStack(kText1992e30, a_stackId, kSeverityWarning);
    }
}
