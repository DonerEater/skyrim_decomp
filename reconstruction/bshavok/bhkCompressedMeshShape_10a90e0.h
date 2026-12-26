// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names, community declarations, 2013 map names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base classes are those of the merged bhkCapsuleShape_1088490.h, except the compared body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCompressedMeshShape_10a90e0: EXE_RTTI STANDIN; the class bhkCompressedMeshShape, declared again because the merged declaration has no such override
// ShapeLink10a90e0: GUESS(low) STANDIN; bhkShape of the type information with the override that is called here
// CompressedMeshCinfo10a90e0, CompressedMeshData10a90e0, IncRefCount, DecRefCount, count, unk00, data: GUESS(low)
// LinkObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkShape, bhkCinfo, NiStream, hkVector4: from bhkCapsuleShape_1088490.h and the headers it includes, which label them
// NiPointer: from unmapped/support/NiPointer.h, which labels it
// Adapted bodies: LinkObject, from its twin 0x108bc90 (reconstruction/unmapped/support/FreeFunction_108bc90.cpp)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkCapsuleShape_1088490.h"

// The mesh that the settings refer to.
class CompressedMeshData10a90e0 : public NiObject
{
public:
    void IncRefCount()
    {
        // Reference counts are shared between engine threads.
        _InterlockedIncrement(reinterpret_cast<long*>(&_refCount));
    }

    void DecRefCount()
    {
        // Reference counts are shared between engine threads.
        const long count = _InterlockedDecrement(reinterpret_cast<long*>(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }
};

// The settings a compressed mesh is built from.
struct CompressedMeshCinfo10a90e0 : bhkCinfo
{
    std::uint64_t                        unk00;  // 00
    NiPointer<CompressedMeshData10a90e0> data;   // 08
};
static_assert(offsetof(CompressedMeshCinfo10a90e0, data) == 0x8, "data offset");

// The part of the base that links what a stream refers to.
class ShapeLink10a90e0 : public bhkShape
{
public:
    void LinkObject(NiStream& a_stream) override;  // callee at 0x1082d50, declared only
};

class bhkCompressedMeshShape_10a90e0 : public ShapeLink10a90e0
{
public:
    void LinkObject(NiStream& a_stream) override;  // compared: 0x10a90e0
};
