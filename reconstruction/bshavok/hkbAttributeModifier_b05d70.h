// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbAttributeModifier: EXE_RTTI
// Assignment, unk00, unk04, unk50, a_other: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkbAttributeModifier : public hkbModifier
{
public:
    // The value given to one attribute; two four-byte fields that this copy moves together.
    struct Assignment
    {
        std::int32_t unk00;  // 00
        float        unk04;  // 04
    };

    hkbAttributeModifier(const hkbAttributeModifier& a_other);
    ~hkbAttributeModifier() override;

    hkArray<Assignment> unk50;  // 50
};
static_assert(sizeof(hkbAttributeModifier) == 0x60, "hkbAttributeModifier size");
