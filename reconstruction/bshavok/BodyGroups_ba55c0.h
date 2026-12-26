// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, community declarations and a location in the FO3 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BodyGroups_ba55c0, GroupRange, BodyRef, BodyPart, PartBody, SetVector, start, count, body, index, vector, parts, groups, bodies, a_group, a_vector: GUESS(low) STANDIN; probably the class that bshavok/MaterialGroups_ba54f0.h calls MaterialGroups, whose merged part has no member where the vector is
// hkVector4: from bshavok/hkVector4_b06940.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkVector4_b06940.h"

// Bodies in groups, each group a range of one list.
class BodyGroups_ba55c0
{
public:
    struct GroupRange
    {
        std::int32_t  start;  // 00
        std::int32_t  count;  // 04
        std::uint64_t unk08;  // 08
    };
    static_assert(sizeof(GroupRange) == 0x10, "GroupRange size");

    struct BodyPart
    {
        std::uint64_t unk00[4];  // 00
        hkVector4     vector;    // 20
        std::uint64_t unk30[6];  // 30
    };
    static_assert(sizeof(BodyPart) == 0x60, "BodyPart size");

    struct PartBody
    {
        std::uint8_t unk00[0x30];  // 00
        BodyPart*    parts;        // 30
    };
    static_assert(offsetof(PartBody, parts) == 0x30, "PartBody::parts offset");

    struct BodyRef
    {
        PartBody*    body;   // 00
        std::int32_t index;  // 08
    };
    static_assert(sizeof(BodyRef) == 0x10, "BodyRef size");

    // Sets the vector of every part in a group.
    void SetVector(std::int32_t a_group, const hkVector4& a_vector);  // compared: 0xba55c0

    std::uint8_t  unk00[0x10];  // 00
    GroupRange*   groups;       // 10
    std::uint64_t unk18;        // 18
    BodyRef*      bodies;       // 20
};
static_assert(offsetof(BodyGroups_ba55c0, bodies) == 0x20, "BodyGroups_ba55c0::bodies offset");
