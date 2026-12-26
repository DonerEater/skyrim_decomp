// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConstraintUpdate_c07140, UpdateHolder_c07140, UpdateCallback_c07140, UpdateEntry_c07140, UpdateTable_c07140, UpdateConstraint_c07140: GUESS(low)
#pragma once

#include <cstdint>

struct ConstraintUpdate_c07140
{
    std::uint8_t kind;            // 00
    std::uint8_t entryIndex;      // 01
    std::uint8_t unk02[0x26];     // 02
    float        cachedParam;     // 28
    std::uint32_t unk2C;          // 2C
    std::uint8_t payload30[0x10]; // 30
    std::uint8_t payload40[0x10]; // 40
};

struct UpdateHolder_c07140;

using UpdateCallback_c07140 = void (*)(ConstraintUpdate_c07140*, void*, float, float, UpdateHolder_c07140*);

struct UpdateEntry_c07140
{
    std::uint8_t          unk00[0x40]; // 00
    UpdateCallback_c07140 callback;    // 40
    std::uint8_t          unk48[0x48]; // 48
};

struct UpdateTable_c07140
{
    std::uint8_t       unk00[0x1CC8]; // 0000
    UpdateEntry_c07140 entries[256];  // 1CC8
};

struct UpdateHolder_c07140
{
    UpdateTable_c07140* table; // 00
};

void UpdateConstraint_c07140(
    ConstraintUpdate_c07140* a_constraint,
    float                    a_prevValue,
    float                    a_newValue,
    UpdateHolder_c07140*     a_holder);
