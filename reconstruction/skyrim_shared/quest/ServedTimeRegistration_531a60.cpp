// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x531a60 ServedTimeRegistration::ServedTimeRegistration
// CI hash: 0x531a60 ??0ServedTimeRegistration@@QEAA@PEBD0_N@Z
#include "ServedTimeRegistration_531a60.h"

// The memory that the member list takes is counted for the story manager.
constexpr std::uint32_t kStoryManagerMemoryContext = 0x59;

// Lists the location, the crime faction, the bounty and the days in jail of a served-time event, then announces the event.
ServedTimeRegistration::ServedTimeRegistration(const char* a_name, const char* a_code, bool a_flag)
{
    AutoMemContext memoryContext(kStoryManagerMemoryContext);
    g_servedTimeMembers_32042f8.Add(BGSStoryEventMember_533d10::DATA_TYPE::kLocation, "Location", "L1");
    g_servedTimeMembers_32042f8.Add(BGSStoryEventMember_533d10::DATA_TYPE::kForm, "pCrimeGroup", "F1");
    g_servedTimeMembers_32042f8.Add(BGSStoryEventMember_533d10::DATA_TYPE::kValue, "Crime Gold", "V1");
    g_servedTimeMembers_32042f8.Add(BGSStoryEventMember_533d10::DATA_TYPE::kValue, "Days Jail", "V2");
    g_servedTimeIndex_20b3ac0 = BGSStoryEventManager::GetSingleton()->RegisterEvent_5330a0(a_name, a_code, g_servedTimeMembers_32042f8, a_flag);
}
