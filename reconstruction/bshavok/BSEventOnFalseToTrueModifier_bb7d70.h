// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSEventOnFalseToTrueModifier: EXE_RTTI
// Trigger, unk00, unk01, unk08, unk50, unk68, unk80, unk98, unk99, unk9A, a_other: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class BSEventOnFalseToTrueModifier : public hkbModifier
{
public:
    // A variable to watch and the event to send when it becomes true.
    struct Trigger
    {
        hkBool           unk00;  // 00
        hkBool           unk01;  // 01
        hkbEventProperty unk08;  // 08
    };

    BSEventOnFalseToTrueModifier(const BSEventOnFalseToTrueModifier& a_other);
    ~BSEventOnFalseToTrueModifier() override;

    Trigger unk50;  // 50
    Trigger unk68;  // 68
    Trigger unk80;  // 80
    hkBool  unk98;  // 98
    hkBool  unk99;  // 99
    hkBool  unk9A;  // 9A
};
static_assert(sizeof(BSEventOnFalseToTrueModifier) == 0xA0, "BSEventOnFalseToTrueModifier size");
