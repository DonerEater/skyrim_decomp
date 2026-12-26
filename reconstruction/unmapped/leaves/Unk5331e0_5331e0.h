// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// Unk5331e0: STANDIN GUESS(low)
// Unk5331e0::Function5331e0: GUESS(low)
// Unk5331e0::values, ValueEntry5331e0, named, unk18, unk20: GUESS(low)
// Owner532f30: from skyrim_shared/audio/Owner532f30.h, labelled there
#pragma once

#include <cstdint>
#include <cstddef>

#include "../../skyrim_shared/audio/Owner532f30.h"

struct ValueEntry5331e0
{
    Owner532f30   named;  // 00, the leading part (guess: it holds the editor name)
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(ValueEntry5331e0) == 0x28, "ValueEntry5331e0 size");

class Unk5331e0
{
public:
    ValueEntry5331e0* Function5331e0(std::uint32_t index);
    ValueEntry5331e0* values;
};
static_assert(offsetof(Unk5331e0, values) == 0, "field offset");
