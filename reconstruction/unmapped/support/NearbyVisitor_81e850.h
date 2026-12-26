// Source exposure: mixed (the pinned image listing and its run-time type information; through BSTArrayBase_5821b0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Pathing: EXE_RTTI
// ScrapPointerArrayStorage, Free, allocator, data, capacity, ScrapPointerArray, FindNearby, g_pathing, NearbyVisitor, VisitNearby, Visit, unk000, position, place, radius: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArrayBase_5821b0.h"

struct ScrapPointerArrayStorage
{
    ScrapPointerArrayStorage() : allocator(nullptr), data(nullptr), capacity(0) {}
    void Free();  // callee at 0xce11f0

    void*         allocator;  // 00
    void**        data;       // 08
    std::uint32_t capacity;   // 10
};
struct ScrapPointerArray : ScrapPointerArrayStorage, BSTArrayBase
{
    // Gives the storage back.
    ~ScrapPointerArray()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
class Pathing
{
public:
    void FindNearby(void* a_place, const void* a_position, float a_radius, ScrapPointerArray* a_out);  // callee at 0x4da410
};
extern Pathing* g_pathing;
class NearbyVisitor
{
public:
    void VisitNearby();
    void Visit(void* a_item);  // callee at 0x81f390

    std::uint8_t unk000[0x100];  // 000
    float        position[4];    // 100
    void*        place;          // 110
    float        radius;         // 118
};
