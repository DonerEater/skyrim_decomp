// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkTrackerLayoutCalculator: EXE_RTTI
// CachedMap, clear, unk00, unk10, unk20, unk30, unk38, unk50: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkDataWorldNative_c64040.h"

// A map that is emptied before it is freed.
struct CachedMap
{
    ~CachedMap() { clear(); }

    void clear();  // callee at 0xac4750

    ObjectMap     unk00;  // 00
    std::uint64_t unk10;  // 10
};

// Knows where the pointers lie in the tracked classes.
class hkTrackerLayoutCalculator : public hkReferencedObject
{
public:
    ~hkTrackerLayoutCalculator() override;

    void clear();  // callee at 0xac2b20

    hkPointerMap                 unk10;  // 10
    hkPointerMap                 unk20;  // 20
    hkRefPtr<hkReferencedObject> unk30;  // 30
    CachedMap                    unk38;  // 38
    hkPointerMap                 unk50;  // 50
};
static_assert(sizeof(hkTrackerLayoutCalculator) == 0x60, "hkTrackerLayoutCalculator size");
