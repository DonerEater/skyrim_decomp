// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ScopeObj_61ce50, Process_61ce50, Function61ce50: GUESS(low)
#pragma once

#include <cstdint>

struct ScopeObj_61ce50
{
    std::uint8_t unk00[0x20];

    ScopeObj_61ce50();
    ~ScopeObj_61ce50();
};

static_assert(sizeof(ScopeObj_61ce50) == 0x20, "layout");

void Process_61ce50(std::uint32_t a_index, ScopeObj_61ce50* a_obj, bool a_flag);

void Function61ce50(bool a_flag);
