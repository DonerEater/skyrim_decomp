// Source exposure: mixed (community declarations through the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa1f0a0 papyrus::Debug::CloseUserLog
// CI hash: 0xa1f0a0 ?CloseUserLog@Debug@papyrus@@SAXPEAXI0AEBV?$BSFixedString@D@@@Z
// 0xa1f5b0 papyrus::Debug::OpenUserLog
// CI hash: 0xa1f5b0 ?OpenUserLog@Debug@papyrus@@SA_NPEAXI0AEBV?$BSFixedString@D@@@Z
// Adapted bodies: none.
#include "Debug_a1f0a0.h"

// Script native: closes the script log with the given name.
void papyrus::Debug::CloseUserLog(void* a_vm, std::uint32_t a_stackId, void* a_tag, const BSFixedString<char>& a_logName)
{
    const BSFixedString<char> name(a_logName);
    g_skyrimVM21a36e0->CloseUserLog(name._data);
}

// Script native: opens a script log with the given name and tells whether that worked.
bool papyrus::Debug::OpenUserLog(void* a_vm, std::uint32_t a_stackId, void* a_tag, const BSFixedString<char>& a_logName)
{
    const BSFixedString<char> name(a_logName);
    return g_skyrimVM21a36e0->OpenUserLog(name._data);
}
