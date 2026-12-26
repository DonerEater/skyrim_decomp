// Source exposure: mixed (run-time type information of the image; the 2013 symbol map; CrashLogger PDB names; FNV and Fallout 3 siblings, symbol tables and community declarations through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the class views follow hkNiTriStripsShape_1083e80 (reconstruction/bshavok/hkNiTriStripsShape_1083e80.h) in open pull request 4210 (contrib/batch-60, commit ba18474b9a, same contributor, MIT); the array and its element come from the merged headers bssystem/NiStream_ee3980.h and bshavok/hkNiTriStripsData_2f8c30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkNiTriStripsShape, hkpShapeCollection, hkpShape, hkpShapeContainer: STANDIN EXE_RTTI; the base classes and their offsets are those of the type information
// The merged hkPackedNiTriStripsShape_10864c0.h declares the same bases, but its NiPointer header cannot be combined with the array header.
// disableWelding: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10, unk29, unk30, unkC8, strips, a_ptr: GUESS(low)
// hkNiTriStripsShape::~hkNiTriStripsShape: EXE_RTTI; the destructor stores the virtual tables that carry this type
// MemoryManager, Instance, Deallocate: from bscore/MemoryManager.h; hkNiTriStripsData: from bshavok/hkNiTriStripsData_2f8c30.h; labelled there
// NiTLargeObjectArray, NiTLargeArray, NiTNewInterface: from bssystem/NiStream_ee3980.h, labelled there; the type information of the array's table, which the destructor stores, spells this instance
// hkReferencedObjectInlineView: from bshavok/hkReferencedObjectInlineView.h, labelled there; stands for hkReferencedObject
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "hkNiTriStripsData_2f8c30.h"
#include "hkReferencedObjectInlineView.h"

class hkpShape : public hkReferencedObjectInlineView
{
public:
    std::uint64_t unk10[2];  // 10
};
static_assert(sizeof(hkpShape) == 0x20, "hkpShape size");

class hkpShapeContainer
{
public:
    // Has nothing of its own to clean up.
    virtual ~hkpShapeContainer() {}  // 00
};

// A shape made of child shapes.
class hkpShapeCollection : public hkpShape, public hkpShapeContainer
{
public:
    bool         disableWelding;  // 28
    std::uint8_t unk29[7];        // 29
};
static_assert(sizeof(hkpShapeCollection) == 0x30, "hkpShapeCollection size");

// A collision shape made of the triangle strips of render meshes.
class hkNiTriStripsShape : public hkpShapeCollection
{
public:
    // Only makes the compiler emit the table and the compared function; see the .cpp.
    hkNiTriStripsShape();
    // Has no step of its own: the array of strip meshes and the bases clean up after themselves. Its scalar deleting
    // form is compared: 0x1084c60.
    ~hkNiTriStripsShape() override {}

    // The shape lives in the game's heap, not in Havok's.
    static void operator delete(void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, true); }

    std::uint64_t                          unk30[15];  // 30
    NiTLargeObjectArray<hkNiTriStripsData> strips;     // A8
    std::uint64_t                          unkC8;      // C8
};
static_assert(offsetof(hkNiTriStripsShape, strips) == 0xA8, "hkNiTriStripsShape::strips offset");
static_assert(sizeof(hkNiTriStripsShape) == 0xD0, "the size the deleting destructor frees");
