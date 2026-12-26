// Source exposure: mixed (this project's unit for 0x802f40; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Actor_815060, ConeProjectile_815060: GUESS(low) STANDIN
// UsesEyeHeight685bc0, GetEyeHeight685b30, a_fromEyes, GetHeight685a30, TestSegment813280, a_segment, a_from, a_to, GetTarget, target, ChecksHeight, flags, Crosses, unk00, segment, unk4C, from, unk78, crosses, actor, height: GUESS(low)
// Form_802f40, BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, Segment_815cc0, Vec3_815cc0, Function815cc0: from the included headers, labelled there
#pragma once

#include "contrib_arrowprojectile/ArrowProjectile_802f40.h"
#include "unmapped/support/FreeFunction_815cc0.h"

#include <cstdint>

class Actor_815060 : public Form_802f40, public BSHandleRefObject
{
public:
    bool  UsesEyeHeight685bc0() const;               // callee at 0x685bc0; guess: whether the actor stands
    float GetEyeHeight685b30(bool a_fromEyes) const;  // callee at 0x685b30
    float GetHeight685a30() const;                    // callee at 0x685a30
};

bool TestSegment813280(const Segment_815cc0* a_segment, const Vec3_815cc0* a_from, const Vec3_815cc0* a_to);  // callee at 0x813280

// The path of a projectile that is tested against a line. A partial view.
class ConeProjectile_815060
{
public:
    BSPointerHandle<Actor_815060> GetTarget() const { return target; }

    // guess: set while the height of the target matters.
    bool ChecksHeight() const { return ((flags >> 1) & 1) != 0; }

    bool Crosses(const Vec3_815cc0& a_to) const;  // compared: 0x815060

    std::uint8_t                  unk00[0x10];  // 00
    Segment_815cc0                segment;      // 10
    std::uint8_t                  unk4C[0x1C];  // 4C
    BSPointerHandle<Actor_815060> target;       // 68
    Vec3_815cc0                   from;         // 6C
    std::uint8_t                  unk78[0x1C];  // 78
    std::uint32_t                 flags;        // 94
};
