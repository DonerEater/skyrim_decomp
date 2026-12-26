// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IConvexOverlapImpl, IConvexOverlapImpl::ShapeBridge: EXE_RTTI STANDIN; the merged IConvexOverlapImpl_1151750.h declares neither the table of the outer class nor a constructor that takes a shape
// Function1153430, Slot00, shape, a_shape: GUESS(low); slot names unknown
// ClosestInput_1153430, ClosestCache_1153430, ClosestOutput_1153430, FindClosest_1162a80, Transform_1153430, rows, transform, shapeA, shapeB, unk50, unk00, unk18, unk1C, normalAndDistance, unk10, g_identity325a850, g_vector1867480, g_float186746c: GUESS(low)
// a_shapeA, a_shapeB, a_flag, a_cache, a_input, a_unk, a_output, bridgeA, bridgeB, input, cache, output, distance: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Compares two convex shapes that it knows only through a bridge.
class IConvexOverlapImpl
{
public:
    // Hands a shape to the search for the closest points.
    class ShapeBridge
    {
    public:
        ShapeBridge(const void* a_shape) :
            shape(a_shape)
        {}

        virtual ~ShapeBridge() {}  // 00

        const void* shape;  // 08
    };

    virtual void Slot00();  // 00
    // The signed distance between two shapes in the same space, or a very low number if it cannot be found.
    virtual float Function1153430(const void* a_shapeA, const void* a_shapeB, bool a_flag);  // 01, compared: 0x1153430
};
static_assert(sizeof(IConvexOverlapImpl::ShapeBridge) == 0x10, "IConvexOverlapImpl::ShapeBridge size");

// The three axes of a frame and its origin.
struct Transform_1153430
{
    __m128 rows[4];  // 00
};

// What the search is given: the frame of the second shape in that of the first, the shapes, and one vector more.
struct ClosestInput_1153430
{
    Transform_1153430                      transform;  // 00
    const IConvexOverlapImpl::ShapeBridge* shapeA;     // 40
    const IConvexOverlapImpl::ShapeBridge* shapeB;     // 48
    __m128                                 unk50;      // 50
};
static_assert(offsetof(ClosestInput_1153430, unk50) == 0x50, "ClosestInput_1153430::unk50 offset");

// What the search works on.
struct ClosestCache_1153430
{
    std::uint8_t unk00[0x18];   // 000
    std::int32_t unk18;         // 018
    std::uint8_t unk1C[0x144];  // 01C
};
static_assert(sizeof(ClosestCache_1153430) == 0x160, "ClosestCache_1153430 size");

// What it finds: a direction with the distance in its fourth lane, and a vector that is not used here.
struct ClosestOutput_1153430
{
    alignas(16) float normalAndDistance[4];  // 00
    __m128            unk10;                 // 10
};

extern const Transform_1153430 g_identity325a850;  // 0x325a850
extern const __m128            g_vector1867480;    // 0x1867480, the largest number the library uses, in each of the four lanes
extern const float             g_float186746c;     // 0x186746c, the same with the other sign

// Finds the points of two shapes that are closest to each other. Returns 0 if it can.
std::int32_t FindClosest_1162a80(ClosestCache_1153430* a_cache, const ClosestInput_1153430* a_input, void* a_unk, ClosestOutput_1153430* a_output);  // callee at 0x1162a80
