// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbModifierList: EXE_RTTI
// unk50, a_other: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkbModifierList : public hkbModifier
{
public:
    hkbModifierList(const hkbModifierList& a_other);
    ~hkbModifierList() override;

    hkArray<hkbModifier*> unk50;  // 50
};
static_assert(sizeof(hkbModifierList) == 0x60, "hkbModifierList size");
