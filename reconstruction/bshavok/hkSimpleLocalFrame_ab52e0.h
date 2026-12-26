// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkSimpleLocalFrame: EXE_RTTI
// unk10, unk50, unk60, unk68, unk70: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// A frame that hangs below another one and owns its children.
class hkSimpleLocalFrame : public hkReferencedObject
{
public:
    ~hkSimpleLocalFrame() override;

    alignas(16) float            unk10[16];  // 10
    hkArray<hkReferencedObject*> unk50;      // 50
    void*                        unk60;      // 60
    hkReferencedObject*          unk68;      // 68
    hkStringPtr                  unk70;      // 70
};
static_assert(sizeof(hkSimpleLocalFrame) == 0x80, "hkSimpleLocalFrame size");
