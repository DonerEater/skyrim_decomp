// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: CC0-1.0
// 0x532500 BGSScriptEvent::CreateMembers
// CI hash: 0x532500 ?CreateMembers@BGSScriptEvent@@SAXXZ
#include "BGSScriptEvent_532500.h"

// Lists the members of the event: a keyword, a location, two references and two values.
void BGSScriptEvent::CreateMembers()
{
    g_scriptEventMembers_32040f0.Add(BGSStoryEventMember_533d10::DATA_TYPE::kKeyword, "Keyword", "K1");
    g_scriptEventMembers_32040f0.Add(BGSStoryEventMember_533d10::DATA_TYPE::kLocation, "Location", "L1");
    g_scriptEventMembers_32040f0.Add(BGSStoryEventMember_533d10::DATA_TYPE::kReference, "Ref 1", "R1");
    g_scriptEventMembers_32040f0.Add(BGSStoryEventMember_533d10::DATA_TYPE::kReference, "Ref 2", "R2");
    g_scriptEventMembers_32040f0.Add(BGSStoryEventMember_533d10::DATA_TYPE::kValue, "Value 1", "V1");
    g_scriptEventMembers_32040f0.Add(BGSStoryEventMember_533d10::DATA_TYPE::kValue, "Value 2", "V2");
}
