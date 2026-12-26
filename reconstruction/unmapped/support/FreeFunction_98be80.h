// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x98be80 Function98be80
// Adapted bodies: none
// Function98be80, Object_98be80, Helper_98bf90, Helper_98c020: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Object_98be80
{
    std::uint8_t unk_00[0x38];
    void* unk_38[8];
    void** unk_78;
    std::uint8_t unk_80[0x10];
    std::int32_t unk_90;
};

void Function98be80(Object_98be80* self, std::uint32_t next_index);
