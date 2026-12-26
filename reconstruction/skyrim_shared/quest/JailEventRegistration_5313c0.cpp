// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5313c0 JailEventRegistration::JailEventRegistration
// CI hash: 0x5313c0 ??0JailEventRegistration@@QEAA@PEBD0_N@Z
#include "JailEventRegistration_5313c0.h"

// The memory that the member list takes is counted for the story manager.
constexpr std::uint32_t kStoryManagerMemoryContext = 0x59;

// Lists the guard, the crime faction, the location and the bounty of a jail event, then announces the event.
JailEventRegistration::JailEventRegistration(const char* a_name, const char* a_code, bool a_flag)
{
    AutoMemContext memoryContext(kStoryManagerMemoryContext);
    g_jailEventMembers_32042e0.Add(BGSStoryEventMember_533d10::DATA_TYPE::kReference, "hGuard", "R1");
    g_jailEventMembers_32042e0.Add(BGSStoryEventMember_533d10::DATA_TYPE::kForm, "pCrimeGroup", "F1");
    g_jailEventMembers_32042e0.Add(BGSStoryEventMember_533d10::DATA_TYPE::kLocation, "Location", "L1");
    g_jailEventMembers_32042e0.Add(BGSStoryEventMember_533d10::DATA_TYPE::kValue, "Crime Gold", "V1");
    g_jailEventIndex_20b3abc = BGSStoryEventManager::GetSingleton()->RegisterEvent_5330a0(a_name, a_code, g_jailEventMembers_32042e0, a_flag);
}
