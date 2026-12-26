// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Definition_a786a0, Member_a786a0, Value_a786a0, IsEqual, a_other, category, isDifferent, index, left, memberCount, members, name, right, type, unk10, unk20, value: GUESS(low)
// BSFixedString: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString_eb1280.h"

class Value_a786a0
{
public:
    bool IsEqual(const Value_a786a0& a_other) const;  // callee at 0xa78920
};

struct Member_a786a0
{
    const char*  name;   // 00
    const char*  type;   // 08
    Value_a786a0 value;  // 10
};

class Definition_a786a0
{
public:
    // Tells whether two definitions have other members or names.
    bool operator!=(const Definition_a786a0& a_other) const;  // compared: 0xa786a0

    BSFixedString    name;         // 00
    BSFixedString    category;     // 08
    std::uint64_t    unk10;        // 10
    Member_a786a0**  members;      // 18
    std::uint64_t    unk20;        // 20
    std::uint32_t    memberCount;  // 28
};
