// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkDataObjectDict_c60110::SetFloatMember.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc60110 hkDataObjectDict_c60110::SetFloatMember
// CI hash: 0xc60110 ?SetFloatMember@hkDataObjectDict_c60110@@QEAAXPEBUMemberHandle_c60110@@M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417d0000_2_o2.cpp:1629
// Adapted bodies: hkDataObjectDict_c60110::SetFloatMember.
// CrashLogger lists 0xc60110 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "hkDataObjectDict_c60110.h"

// Finds or makes the slot for the member, then stores the value in it.
void hkDataObjectDict_c60110::SetFloatMember(const MemberHandle_c60110* a_handle, float a_value)
{
    MemberAccess_c60110 access = FindWriteMember(a_handle, kFloatType);
    entries[access.index].value = a_value;
}
