// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkaMeshBinding: EXE_RTTI
// Matrix, Mapping, mapping, unk00, unk10, unk18, unk20, unk28, unk38: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// Ties the bones of a skeleton to a mesh.
class hkaMeshBinding : public hkReferencedObject
{
public:
    // Which bone each entry of one mesh section uses.
    struct Mapping
    {
        hkArray<std::int16_t> mapping;  // 00
    };

    struct Matrix
    {
        float unk00[16];  // 00
    };

    ~hkaMeshBinding() override;

    hkRefPtr<hkReferencedObject> unk10;  // 10
    hkStringPtr                  unk18;  // 18
    hkRefPtr<hkReferencedObject> unk20;  // 20
    hkArray<Mapping>             unk28;  // 28
    hkArray<Matrix>              unk38;  // 38
};
static_assert(sizeof(hkaMeshBinding) == 0x48, "hkaMeshBinding size");
