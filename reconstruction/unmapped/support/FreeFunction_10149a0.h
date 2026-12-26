// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Resource10149a0, Ops10149a0, slots, release, ops, Release10149a0, Group10149a0, items, unk18: GUESS(low)
#pragma once

#include <cstdint>

struct Resource10149a0;
struct Ops10149a0 {
    void* slots[2];
    void (*release)(Resource10149a0*);
};

struct Resource10149a0 {
    const Ops10149a0* ops;
};

inline void Release10149a0(Resource10149a0* item);

struct Group10149a0 {
    Group10149a0();   // callee at 0x10147d0, declared only; main's unit of that address, FreeFunction_10147d0, has it as a free function
    ~Group10149a0();  // compared: 0x10149a0

    Resource10149a0* items[3];
    std::uint32_t    unk18;
};
static_assert(sizeof(Group10149a0) == 0x20, "Group10149a0 size");
