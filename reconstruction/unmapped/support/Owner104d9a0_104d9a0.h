// Source exposure: mixed (community declarations, 2013 map names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner104d9a0, Function104d9a0, unk00, flags, unk1A, unk1C, body, wrapped, kFlag80: GUESS(low) STANDIN; the owner has the layout of a collision object
// bhkSerializable, RemoveFromCurrentWorld: from bshavok/bhkRigidBody.h, which labels them
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkRigidBody.h"

class Owner104d9a0
{
public:
    static constexpr std::uint16_t kFlag80 = 0x80;

    void Function104d9a0();  // compared: 0x104d9a0

    std::uint8_t     unk00[0x18];  // 00
    std::uint16_t    flags;        // 18
    std::uint16_t    unk1A;        // 1A
    std::uint32_t    unk1C;        // 1C
    bhkSerializable* body;         // 20
};
static_assert(offsetof(Owner104d9a0, flags) == 0x18, "flags offset");
static_assert(offsetof(Owner104d9a0, body) == 0x20, "body offset");
