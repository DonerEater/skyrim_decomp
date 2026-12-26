// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names; a location in the FO4 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbClosestLocalFrameCollector: EXE_RTTI
// hkbHandle: EXE_RTTI
// unk10, unk18, unk20, unk28, unk40, unk48, unk78, unk80, unk88, a_target: GUESS(low); members are named by their offset, which with the size is from the listing
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14187a670.cpp:159 resembles hkbHandle::clear (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// Points at a frame of a character; the constructor leaves it empty only when it is cleared as well.
class hkbHandle : public hkReferencedObject
{
public:
    hkbHandle() {}

    void clear()
    {
        unk10 = nullptr;
        unk18 = nullptr;
        unk20 = nullptr;
        unk28 = -1;
    }

    void*        unk10;  // 10
    void*        unk18;  // 18
    void*        unk20;  // 20
    std::int16_t unk28;  // 28
};
static_assert(sizeof(hkbHandle) == 0x30, "hkbHandle size");

// Keeps the local frame that lies closest to the wanted one.
class hkbClosestLocalFrameCollector : public hkReferencedObject
{
public:
    hkbClosestLocalFrameCollector(void* a_target);
    ~hkbClosestLocalFrameCollector() override;

    hkbHandle    unk10;  // 10
    float        unk40;  // 40
    hkbHandle    unk48;  // 48
    std::int32_t unk78;  // 78
    void*        unk80;  // 80
    void*        unk88;  // 88
};
static_assert(sizeof(hkbClosestLocalFrameCollector) == 0x90, "hkbClosestLocalFrameCollector size");
