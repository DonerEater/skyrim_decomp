// Source exposure: mixed (the pinned image listing; through GASObject.h and GASString.h, CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing; the lookup follows the merged 0xd12770 (reconstruction/thirdparty/scaleform/GASObject_d12770.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd12650 ASObjectMembersd12650::GetMemberSlot
// Adapted bodies: MemberTabled12650::GetMember and MemberTabled12650::FindEntryIgnoringCase follow GASObject::GetMemberSlot and GASObject::FindEntry of the merged thirdparty/scaleform/GASObject_d12770 (CC0-1.0).
#include "ASObjectMembersd12650_d12650.h"

// Looks the name up in the object's own members, with or without regard to case as the script's version asks.
bool ASObjectMembersd12650::GetMemberSlot(GASStringContext* a_context, const GASString& a_name, MemberSlotd12650* a_output)
{
    return members.GetMember(a_name, a_output, a_context->version > kLastCaseBlindVersion);
}
