// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AddShapePathse21f10, ShapeDatae21f10, PathSinke21f10, PathReadere21f10, PathListe21f10: GUESS(low) STANDIN; the classes are not identified
// ShapeDatae21f10::kInTwips, ShapeDatae21f10::kSinkFlag, ShapeDatae21f10::flags, ShapeDatae21f10::paths, PathListe21f10::data, PathListe21f10::count, PathReadere21f10::PathReadere21f10, PathReadere21f10::AddNextPath, PathReadere21f10::HasPath, PathReadere21f10::shape, PathReadere21f10::position, PathReadere21f10::paths, PathReadere21f10::index, PathReadere21f10::count, PathReadere21f10::scale, PathReadere21f10::kPixelsPerTwip, PathSinke21f10::Reset, PathSinke21f10::SetTolerance, PathSinke21f10::unk68, a_shape, a_sink, a_tolerance: GUESS(low)
// PathSinke21f10 is a second view of the object of FreeFunction_e62ae0.h and Obje636a0.h; both views end before the last field written here
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

// The packed paths of a shape.
struct PathListe21f10
{
    const std::uint8_t* data;    // 00
    std::uint32_t       count;   // 08
    std::uint32_t       unk0C;   // 0C
    std::uint64_t       unk10;   // 10
};
static_assert(sizeof(PathListe21f10) == 0x18, "PathListe21f10 size");

// A partial view of a shape.
class ShapeDatae21f10
{
public:
    static constexpr std::uint8_t kInTwips = 2;   // the coordinates are twentieths of a pixel
    static constexpr std::uint8_t kSinkFlag = 8;  // passed on to the object that takes the paths

    std::uint64_t  unk00[7];  // 00
    std::uint8_t   flags;     // 38
    std::uint64_t  unk40[3];  // 40
    PathListe21f10 paths;     // 58
};
static_assert(offsetof(ShapeDatae21f10, flags) == 0x38, "flags offset");
static_assert(offsetof(ShapeDatae21f10, paths) == 0x58, "paths offset");

// The object that takes the paths.
class PathSinke21f10
{
public:
    void Reset();                          // callee at 0xe62ae0
    void SetTolerance(float a_tolerance);  // callee at 0xe636a0

    std::uint64_t unk00[13];  // 00
    bool          unk68;      // 68
};
static_assert(offsetof(PathSinke21f10, unk68) == 0x68, "unk68 offset");

// Walks over the packed paths of a shape.
class PathReadere21f10
{
public:
    static constexpr float kPixelsPerTwip = 0.05f;

    explicit PathReadere21f10(const ShapeDatae21f10* a_shape) :
        shape(a_shape),
        position(a_shape->paths.data),
        paths(a_shape->paths),
        index(0),
        count(a_shape->paths.count),
        scale((a_shape->flags & ShapeDatae21f10::kInTwips) != 0 ? kPixelsPerTwip : 1.0f)
    {
    }

    bool HasPath() const { return index < count; }

    // Unpacks one path into a_sink and moves on to the next one.
    void AddNextPath(PathSinke21f10* a_sink);  // callee at 0xe25d80

    const ShapeDatae21f10* shape;     // 00
    const std::uint8_t*    position;  // 08
    PathListe21f10         paths;     // 10
    std::uint32_t          index;     // 28
    std::uint32_t          count;     // 2C
    float                  scale;     // 30
};
static_assert(offsetof(PathReadere21f10, scale) == 0x30, "scale offset");

// Empties a_sink and gives it all paths of a_shape.
void AddShapePathse21f10(const ShapeDatae21f10* a_shape, PathSinke21f10* a_sink, float a_tolerance);
