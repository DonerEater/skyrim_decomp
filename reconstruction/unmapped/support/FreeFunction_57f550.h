// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x57f550 Function57f550
// Adapted bodies: none
// Function57f550, Object_57f550, State_57f550, TargetVtable_57f550, Target_57f550, g_val0_57f550, g_val1_57f550, Helper_15bb5f0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Object_57f550
{
    std::uint8_t unk_00[0x10];
    void* unk_10;
};

extern std::uint32_t g_val0_57f550;
extern std::uint32_t g_val1_57f550;

void Function57f550(Object_57f550* self);
