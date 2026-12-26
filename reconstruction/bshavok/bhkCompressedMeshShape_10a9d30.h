// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through bhkRigidBody.h; sibling decompilation code through VectorTransforms.h; names from a sibling symbol file through MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCompressedMeshShapeData, hkpCompressedMeshShape, bhkCompressedMeshShape, a_out, materialID, IncRefCount, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk44, unk120, bhkCompressedMeshShapeCinfo, a_storage, a_created, Function1082fb0, operator new, operator delete: GUESS(low)
// Function1082fb0: the merged Unlock1082fb0.h declares it for a class of its own; the CrashLogger PDB places it on bhkShape
#pragma once

#include "bshavok/bhkCapsuleShape_1088490.h"

class bhkCompressedMeshShapeData : public NiObject
{
public:
    // The count is shared by every engine thread.
    void IncRefCount() { _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount)); }

    void DecRefCount()
    {
        // The count is shared by every engine thread.
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount)) == 0) {
            DeleteThis();
        }
    }
};

// The Havok side of a compressed mesh; only the members the settings record copies are named.
class hkpCompressedMeshShape : public hkpShapeCollection
{
public:
    std::uint8_t unk28[0x18];  // 028
    float        radius;       // 040
    std::uint8_t unk44[0xDC];  // 044
    hkVector4    unk120;       // 120
};
static_assert(offsetof(hkpCompressedMeshShape, radius) == 0x40, "hkpCompressedMeshShape radius offset");
static_assert(offsetof(hkpCompressedMeshShape, unk120) == 0x120, "hkpCompressedMeshShape vector offset");

// The settings a compressed mesh shape is built from.
struct bhkCompressedMeshShapeCinfo : bhkCinfo
{
    bhkCompressedMeshShapeCinfo() : materialID(0), radius(0.0f)
    {
        _mm_storeu_ps(unk20.quad, _mm_setr_ps(1.0f, 1.0f, 1.0f, 1.0f));  // sets all four lanes
    }

    // The records are built in storage the caller has already taken from a heap.
    static void* operator new(std::size_t, void* a_storage) { return a_storage; }
    static void operator delete(void*, void*) {}

    std::uint32_t                         materialID;  // 00
    NiPointer<bhkCompressedMeshShapeData> data;        // 08
    float                                 radius;      // 10
    hkVector4                             unk20;       // 20
};
static_assert(sizeof(bhkCompressedMeshShapeCinfo) == 0x30, "bhkCompressedMeshShapeCinfo size");

// The engine's wrapper of a compressed mesh shape.
class bhkCompressedMeshShape : public bhkShapeCollection
{
public:
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F, compared: 0x10a9d30

    void Function1082fb0(std::uint32_t* a_out);  // callee at 0x1082fb0

    NiPointer<bhkCompressedMeshShapeData> data;  // 28
};
static_assert(sizeof(bhkCompressedMeshShape) == 0x30, "bhkCompressedMeshShape size");
