// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations from gamebryo/nimain/Unlockedbfb0.h and gamebryo/nianimation/NiBlendPoint3Interpolator_f73c80.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: LoadBinary_f73b50.
// interpolator, stream: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// BlendPoint3InterpolatorView_f73b50: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// point3Value, validValue: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Unlockedbfb0, Unlockedbfb0::Functionedbfb0, Contextedbfb0: from gamebryo/nimain/Unlockedbfb0.h, labelled there
// g_unk20cf2c0, g_unk20cf2c4, g_unk20cf2c8: from gamebryo/nianimation/NiBlendPoint3Interpolator_f73c80.h, labelled there
// Functionf5b9c0, unk00, point: GUESS(low); names chosen here
// LoadBinary_f73b50: GUESS(low); names chosen here
#pragma once

#include <cstdint>

#include "../../gamebryo/nianimation/NiBlendPoint3Interpolator_f73c80.h"
#include "../../gamebryo/nimain/Unlockedbfb0.h"

// Interpolator fields this unit uses; unk00 only keeps the offset.
struct BlendPoint3InterpolatorView_f73b50
{
    std::uint64_t unk00[9];     // 00
    Unlockedbfb0  point3Value;  // 48
    bool          validValue;   // 54
};

void Functionf5b9c0(BlendPoint3InterpolatorView_f73b50* interpolator, Contextedbfb0& stream);  // callee at 0xf5b9c0

// Calls Functionf5b9c0, reads the point from the stream and sets validValue when the point differs from the three global floats.
void LoadBinary_f73b50(BlendPoint3InterpolatorView_f73b50* interpolator, Contextedbfb0& stream);
