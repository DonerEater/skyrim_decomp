// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTimerModifier: EXE_RTTI
// unk50, unk58, unk68, unk6C, a_other: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class BSTimerModifier : public hkbModifier
{
public:
    BSTimerModifier(const BSTimerModifier& a_other);
    ~BSTimerModifier() override;

    float            unk50;  // 50
    hkbEventProperty unk58;  // 58
    hkBool           unk68;  // 68
    float            unk6C;  // 6C
};
static_assert(sizeof(BSTimerModifier) == 0x70, "BSTimerModifier size");
