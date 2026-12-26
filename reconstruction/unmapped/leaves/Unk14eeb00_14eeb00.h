// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// Unk14eeb00, Unk14eeb00::Function14eeb00: GUESS(low)
// Unk14eeb00::unkb0: OBSERVED
// Unk14eeb00::unknown00, Unk14eeb00::unknown30: GUESS(low)
// Unk14eeb00::effectData: GUESS(low); as in bsscript/ConsoleFunctions_37cde0.h, which reads the same place of the same object; 0x9a0600 reads it here
// ImageSpaceEffect: from bsshader/ImageSpaceEffect.h, labelled there
#pragma once

#include <cstdint>
#include <cstddef>

class ImageSpaceEffect;

class Unk14eeb00
{
public:
    void Function14eeb00(std::uint64_t value);
    std::uint8_t unknown00[0x28];   // 00
    ImageSpaceEffect** effectData;  // 28
    std::uint8_t unknown30[0x80];   // 30
    std::uint64_t unkb0;            // B0
};

static_assert(offsetof(Unk14eeb00, effectData) == 0x28, "field offset");
static_assert(offsetof(Unk14eeb00, unkb0) == 176, "field offset");
