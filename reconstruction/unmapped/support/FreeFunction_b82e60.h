// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConstraintEntryB82e60, constraint, bodyA, bodyB, unk18, EntityB82e60, unk00, constraints, numConstraints, FindConstraintB82e60: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct ConstraintEntryB82e60
{
    void* constraint;       // 0x00
    std::uintptr_t bodyA;   // 0x08
    std::uintptr_t bodyB;   // 0x10
    std::uint8_t unk18[0x28]; // 0x18
};
static_assert(sizeof(ConstraintEntryB82e60) == 0x40, "ConstraintEntryB82e60 size");

struct EntityB82e60
{
    std::uint8_t unk00[0x100];           // 0x000
    ConstraintEntryB82e60* constraints;  // 0x100
    std::uint16_t numConstraints;        // 0x108
};
static_assert(offsetof(EntityB82e60, constraints) == 0x100, "constraints offset");
static_assert(offsetof(EntityB82e60, numConstraints) == 0x108, "numConstraints offset");

void* FindConstraintB82e60(EntityB82e60* a_first, EntityB82e60* a_second);
