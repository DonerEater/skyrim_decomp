// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function1492310, Entry1492310, Entry1492310::unk00, Entry1492310::groupMask, a_list, a_name, a_groupName, a_restricted: GUESS(low) STANDIN; what the lists hold is not known
// Callee1496600, Function1491ea0: GUESS(low) STANDIN; named as in Obj1492230.h and FreeFunction_1491ea0.h, with the argument types used here
// IsOpen1491e50, kModeMask, kModeUnrestricted, kModeAlways, TaggedStringList: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1491e50.h"

// A named entry of the list.
struct Entry1492310
{
    std::uint8_t  unk00[0x3C];  // 00
    std::uint32_t groupMask;    // 3C; one bit for each group the entry belongs to
};
static_assert(offsetof(Entry1492310, groupMask) == 0x3C, "Entry1492310::groupMask offset");

// Finds the entry with the name; null if there is none.
const Entry1492310* Callee1496600(const TaggedStringList* a_list, const char* a_name);  // callee at 0x1496600

// The bit of the group with the name; zero if the group is not known or the list is closed to the caller.
std::uint32_t Function1491ea0(const TaggedStringList* a_list, const BSFixedString& a_groupName, bool a_restricted);  // callee at 0x1491ea0

bool Function1492310(const TaggedStringList* a_list, const BSFixedString& a_name, const BSFixedString& a_groupName, bool a_restricted);
