// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_b38d60, Bool_b38d60, ShapeBuffer_b38d60, ChildShape_b38d60, ShapeContainer_b38d60, Shape_b38d60, ErrorHandler_b38d60, g_errorHandler_b38d60, CheckEdgeWelding_b38d60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Bool_b38d60
{
    Bool_b38d60() = default;
    // Initializes the boolean wrapper from a bool value.
    inline explicit Bool_b38d60(bool value) : val(value ? 1 : 0) {}

    std::uint8_t val;
};

struct ShapeBuffer_b38d60
{
    std::uint64_t head;
    std::uint8_t storage[0x1f8];
};
static_assert(sizeof(ShapeBuffer_b38d60) == 0x200, "ShapeBuffer_b38d60 is 0x200 bytes");

struct ChildShape_b38d60
{
    std::uint64_t unk00;
    std::uint64_t unk08;
};

struct ShapeContainer_b38d60
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual const ChildShape_b38d60* GetChildShape(std::uint32_t shapeKey, ShapeBuffer_b38d60* buffer) const;
};

struct Shape_b38d60
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual const ShapeContainer_b38d60* GetContainer() const;
};

struct ErrorHandler_b38d60
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void SetEnabled(std::uint32_t id, bool enabled);
    virtual Bool_b38d60 IsEnabled(std::uint32_t id);
};

struct HkpObj_b38d60
{
    // Checks whether all three triangle edges pass the welding query while suppressing error id 0xfe98751e.
    static Bool_b38d60 CheckTriangleEdges(std::uint32_t shapeKey, const Shape_b38d60* shape);
};

extern ErrorHandler_b38d60* g_errorHandler_b38d60;
extern std::int32_t CheckEdgeWelding_b38d60(
    const Shape_b38d60* shape,
    const ChildShape_b38d60* childShape,
    std::uint32_t shapeKey,
    std::int32_t edgeIndex,
    std::int32_t mode,
    std::uint16_t* outInfo);
