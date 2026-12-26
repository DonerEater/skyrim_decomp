// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HkBool_b3b460, value, ShapeContainer_b3b460, Unk_00, GetNumChildShapes, Shape_b3b460, unk00, type, unk1C, container, ShapeHolder_b3b460, shape, CanUseFastPath: GUESS(low)
#pragma once

#include <cstdint>

struct HkBool_b3b460
{
    // Constructs a boolean wrapper value.
    explicit HkBool_b3b460(bool a_value) : value(a_value) {}

    bool value;  // 00
};

class ShapeContainer_b3b460
{
public:
    virtual void         Unk_00();
    virtual std::int32_t GetNumChildShapes() const;
};

struct Shape_b3b460
{
    std::uint8_t          unk00[0x18];  // 00
    std::int32_t          type;         // 18
    std::uint32_t         unk1C;        // 1C
    ShapeContainer_b3b460 container;    // 20
};

class ShapeHolder_b3b460
{
public:
    HkBool_b3b460 CanUseFastPath() const;

    const Shape_b3b460* shape;  // 00
};
