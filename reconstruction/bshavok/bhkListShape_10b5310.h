// Source exposure: mixed (the executable's run-time type information; community declarations, 2013 map names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkListShape_10b5310: EXE_RTTI STANDIN; the class bhkListShape, for which there is no merged declaration
// GetChildMaterial, ShapeContainer10b5310, Unk_00 to Unk_04, GetChildShape, ListShape10b5310, ChildShape10b5310, ShapeBuffer10b5310, ListShapeHead10b5310, unk00, unk08, children, childCount, userData, bytes, a_index, a_buffer, material, list, child: GUESS(low)
// bhkShape, bhkShapeCollection: from bhkCapsuleShape_1088490.h, which labels them
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkCapsuleShape_1088490.h"

// Room for a child shape that has to be built to be looked at.
struct alignas(16) ShapeBuffer10b5310
{
    std::uint8_t bytes[0x200];  // 000
};

struct ChildShape10b5310
{
    std::uint8_t unk00[0x10];  // 00
    bhkShape*    userData;     // 10
};
static_assert(offsetof(ChildShape10b5310, userData) == 0x10, "userData offset");

class ShapeContainer10b5310
{
public:
    virtual void                     Unk_00() = 0;                                                                 // 00
    virtual void                     Unk_01() = 0;                                                                 // 01
    virtual void                     Unk_02() = 0;                                                                 // 02
    virtual void                     Unk_03() = 0;                                                                 // 03
    virtual void                     Unk_04() = 0;                                                                 // 04
    virtual const ChildShape10b5310* GetChildShape(std::uint32_t a_index, ShapeBuffer10b5310& a_buffer) const = 0;  // 05

    std::uint64_t unk08;       // 08
    void*         children;    // 10
    std::uint32_t childCount;  // 18
};
static_assert(offsetof(ShapeContainer10b5310, childCount) == 0x18, "childCount offset");

// What stands before the container in a shape made of a list of other shapes.
class ListShapeHead10b5310
{
public:
    virtual ~ListShapeHead10b5310();  // 00

    std::uint8_t unk08[0x18];  // 08
};

static_assert(sizeof(ListShapeHead10b5310) == 0x20, "ListShapeHead10b5310 size");

struct ListShape10b5310 : public ListShapeHead10b5310, public ShapeContainer10b5310
{
};

class bhkListShape_10b5310 : public bhkShapeCollection
{
public:
    std::uint32_t GetChildMaterial(std::uint32_t a_index);  // compared: 0x10b5310
};
