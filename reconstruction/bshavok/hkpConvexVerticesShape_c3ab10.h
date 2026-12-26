// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; community declarations, also through the included shared headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConvexVerticesShape, hkpConvexVerticesShape::~hkpConvexVerticesShape: STANDIN EXE_RTTI; the class of the table that the destructor stores; its bases between hkReferencedObject and the class are folded into it
// hkpShape::userData, hkpShape::type, hkpConvexShape::radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of hkpShape and hkpConvexShape
// Element30_c3ab10, Element10_c3ab10, unk00: STANDIN GUESS(low); only the element sizes are known
// unk1C, unk24, unk50, unk60, unk78, unk88: GUESS(low); named by offset, the arrays presumably hold the vertices and the planes
// OwningArray_b4c240, Sharedaa2770, hkReferencedObjectInlineView: from bshavok/hkpWorldObject_b4c240.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpWorldObject_b4c240.h"

// Array elements of which only the size is known.
struct Element30_c3ab10
{
    std::uint64_t unk00[6];  // 00
};
static_assert(sizeof(Element30_c3ab10) == 0x30, "Element30_c3ab10 size");

struct Element10_c3ab10
{
    std::uint64_t unk00[2];  // 00
};
static_assert(sizeof(Element10_c3ab10) == 0x10, "Element10_c3ab10 size");

// A convex shape given by its corner points.
class hkpConvexVerticesShape : public hkReferencedObjectInlineView
{
public:
    // Releases the object at 0x88; the two arrays and the base then destroy themselves.
    ~hkpConvexVerticesShape() override;  // compared: 0xc3ab10

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }

    std::uint64_t                        userData;     // 10
    std::uint32_t                        type;         // 18
    std::uint32_t                        unk1C;        // 1C
    float                                radius;       // 20
    std::uint8_t                         unk24[0x2C];  // 24
    OwningArray_b4c240<Element30_c3ab10> unk50;        // 50
    std::uint8_t                         unk60[0x18];  // 60
    OwningArray_b4c240<Element10_c3ab10> unk78;        // 78
    Sharedaa2770*                        unk88;        // 88
};
static_assert(offsetof(hkpConvexVerticesShape, unk50) == 0x50, "hkpConvexVerticesShape::unk50 offset");
static_assert(offsetof(hkpConvexVerticesShape, unk78) == 0x78, "hkpConvexVerticesShape::unk78 offset");
static_assert(offsetof(hkpConvexVerticesShape, unk88) == 0x88, "hkpConvexVerticesShape::unk88 offset");
static_assert(sizeof(hkpConvexVerticesShape) == 0x90, "the size its deleting destructor frees");
