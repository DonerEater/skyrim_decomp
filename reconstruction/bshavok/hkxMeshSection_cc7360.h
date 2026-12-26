// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkxMeshSection: EXE_RTTI
// a_other, unk10, unk18, unk28, unk30: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// The vertices and the triangles of a mesh that share a material.
class hkxMeshSection : public hkReferencedObject
{
public:
    hkxMeshSection(const hkxMeshSection& a_other);
    ~hkxMeshSection() override;

    hkRefPtr<hkReferencedObject>          unk10;  // 10
    hkArray<hkRefPtr<hkReferencedObject>> unk18;  // 18
    hkRefPtr<hkReferencedObject>          unk28;  // 28
    hkArray<hkRefPtr<hkReferencedObject>> unk30;  // 30
};
static_assert(sizeof(hkxMeshSection) == 0x40, "hkxMeshSection size");
