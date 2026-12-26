// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkxNode: EXE_RTTI
// Matrix, Annotation, unk00, unk08, unk20, unk28, unk30, unk40, unk50, unk60: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkxAttributeHolder_ca1e30.h"

// One node of a scene graph.
class hkxNode : public hkxAttributeHolder
{
public:
    struct Matrix
    {
        float unk00[16];  // 00
    };

    // A note at a point in time.
    struct Annotation
    {
        std::uint64_t unk00;  // 00
        hkStringPtr   unk08;  // 08
    };

    ~hkxNode() override;

    hkStringPtr                  unk20;  // 20
    hkRefPtr<hkReferencedObject> unk28;  // 28
    hkArray<Matrix>              unk30;  // 30
    hkArray<hkRefPtr<hkxNode>>   unk40;  // 40
    hkArray<Annotation>          unk50;  // 50
    hkStringPtr                  unk60;  // 60
};
static_assert(sizeof(hkxNode) == 0x68, "hkxNode size");
