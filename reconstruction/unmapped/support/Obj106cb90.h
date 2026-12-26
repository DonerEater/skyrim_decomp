// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj106cb90, GetWorld, Holder106cb90, Body106cb90, WorldHolder106cb90, holder, bodies, worldHolder, world, unk00, unk000: GUESS(low) STANDIN; the owner class is not identified. The last step reads the member that leads to the physics world in other units
#pragma once

#include <cstddef>
#include <cstdint>

struct WorldHolder106cb90
{
    std::uint8_t unk000[0x430];  // 000
    void* world;                 // 430
};
static_assert(offsetof(WorldHolder106cb90, world) == 0x430, "world offset");

struct Body106cb90
{
    std::uint8_t unk00[0x10];         // 00
    WorldHolder106cb90* worldHolder;  // 10
};

struct Holder106cb90
{
    std::uint8_t unk00[0x10];  // 00
    Body106cb90** bodies;      // 10
};

class Obj106cb90
{
public:
    void* GetWorld() const;  // compared: 0x106cb90

    std::uint8_t unk00[0x50];  // 00
    Holder106cb90* holder;     // 50
};
static_assert(offsetof(Obj106cb90, holder) == 0x50, "holder offset");
