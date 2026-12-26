// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSynchronizedClipGenerator: EXE_RTTI
// unk48, unk50, unk58, unk60, unk64, unk68, unk6C, unk6D, unk6E, unk70, unk80, unkB0, unkE0, unk110, unk118, unk120, unk128, unk12A, unk12B, unk12C: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// Plays a clip in step with the clips of other characters.
class BSSynchronizedClipGenerator : public hkbGenerator
{
public:
    BSSynchronizedClipGenerator();
    ~BSSynchronizedClipGenerator() override;

    std::uint64_t                unk48;   // 48
    hkbNode*                     unk50;   // 50
    void*                        unk58;   // 58
    hkBool                       unk60;   // 60
    float                        unk64;   // 64
    float                        unk68;   // 68
    hkBool                       unk6C;   // 6C
    hkBool                       unk6D;   // 6D
    hkBool                       unk6E;   // 6E
    hkRefPtr<hkReferencedObject> unk70;   // 70
    hkQsTransform                unk80;   // 80
    hkQsTransform                unkB0;   // B0
    hkQsTransform                unkE0;   // E0
    float                        unk110;  // 110
    hkBaseObject*                unk118;  // 118
    hkPointerMap*                unk120;  // 120
    std::int16_t                 unk128;  // 128
    hkBool                       unk12A;  // 12A
    hkBool                       unk12B;  // 12B
    hkBool                       unk12C;  // 12C
};
static_assert(sizeof(BSSynchronizedClipGenerator) == 0x130, "BSSynchronizedClipGenerator size");
