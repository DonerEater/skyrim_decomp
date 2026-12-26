// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: adapted from the merged unit skyrim_shared/actors/Character_6a32c0.cpp (the wrap of the angle); the rest is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatTargetLocation858be0, Function858be0, unk00, heading, width, a_from, a_to, a_scale: GUESS(low); guess: the heading and the width of a cone
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionedbdc0, g_1b5be64, vector: GUESS(low); the names of the merged skyrim_shared/actors/Character_6a32c0.h
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern float g_1b5be64;  // 0x1b5be64, pi

float Functionedbdc0(NiPoint3* vector);  // compared callee: 0xedbdc0

class CombatTargetLocation858be0
{
public:
    bool Function858be0(const NiPoint3& a_from, const NiPoint3& a_to, float a_scale) const;  // compared: 0x858be0

    std::uint8_t unk00[0x18];  // 00
    float        heading;      // 18
    float        width;        // 1C
};
static_assert(offsetof(CombatTargetLocation858be0, heading) == 0x18, "CombatTargetLocation858be0::heading offset");
static_assert(offsetof(CombatTargetLocation858be0, width) == 0x1C, "CombatTargetLocation858be0::width offset");
