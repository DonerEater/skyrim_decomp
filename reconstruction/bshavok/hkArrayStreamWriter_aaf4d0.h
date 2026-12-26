// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkArrayStreamWriter: EXE_RTTI
// ArrayOwnership, kTakeOwnership, kReference, unk10, unk18, unk1C: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// Writes to an array of bytes, which it may own.
class hkArrayStreamWriter : public hkReferencedObject
{
public:
    enum class ArrayOwnership : std::int32_t
    {
        kTakeOwnership = 0,
        kReference = 1
    };

    ~hkArrayStreamWriter() override;

    hkArray<char>* unk10;  // 10
    std::int32_t   unk18;  // 18
    ArrayOwnership unk1C;  // 1C
};
static_assert(sizeof(hkArrayStreamWriter) == 0x20, "hkArrayStreamWriter size");
