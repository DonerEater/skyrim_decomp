// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names, community declarations, 2013 map names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base classes are those of the merged bhkCapsuleShape_1088490.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCompressedMeshShape_10a9ca0: EXE_RTTI STANDIN; the class bhkCompressedMeshShape, declared again because the merged declaration has no such override and a pointer class without assignment
// CompressedMeshCinfo10a9ca0, unk00, scale, data: GUESS(low)
// CompressedMeshData10a90e0: from bhkCompressedMeshShape_10a90e0.h
// bhkShape, bhkCinfo, NiCloningProcess, hkVector4: from bhkCapsuleShape_1088490.h and the headers it includes, which label them
// NiPointer: from unmapped/support/NiPointer.h, which labels it
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bhkCompressedMeshShape_10a90e0.h"

// The settings a compressed mesh is built from.
struct CompressedMeshCinfo10a9ca0 : bhkCinfo
{
    std::uint8_t unk00[0x20];  // 00
    __m128       scale;        // 20
};
static_assert(offsetof(CompressedMeshCinfo10a9ca0, scale) == 0x20, "scale offset");

class bhkCompressedMeshShape_10a9ca0 : public bhkShape
{
public:
    void CopyMembers(bhkShape* a_clone, NiCloningProcess& a_cloning) override;  // compared: 0x10a9ca0

    NiPointer<CompressedMeshData10a90e0> data;  // 28
};
static_assert(offsetof(bhkCompressedMeshShape_10a9ca0, data) == 0x28, "data offset");
