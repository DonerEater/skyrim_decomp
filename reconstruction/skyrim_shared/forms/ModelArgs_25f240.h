// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// ModelArgs_25f240, unk00, unk04, unk08, unk09, unk0A, unk0B: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// The options passed with a model request; only the values the callers set are known.
struct ModelArgs_25f240
{
    std::uint32_t unk00 = 0;  // 00
    std::uint32_t unk04 = 3;  // 04
    bool unk08 = true;        // 08
    bool unk09 = false;       // 09
    bool unk0A = true;        // 0A
    bool unk0B = true;        // 0B
};
static_assert(sizeof(ModelArgs_25f240) == 0xC, "model request size");
