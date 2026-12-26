// Source exposure: mixed (the pinned image listing; community declarations and sibling game-code names through the included header; CrashLogger names, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// Function15233c0, g_focusVector33d4d50, g_focusWeight20d694c, g_sceneNodeIndex20d6970: GUESS(low) STANDIN; the reader of the vector is not known
// XMVectorF32_15233c0, f, v: COMMUNITY(microsoft/DirectXMath@e24041c6, MIT) STANDIN; XMVECTORF32
// kZeroCentre15233c0, centre: GUESS(low)
// FocusFrustum, FocusFrustum::centreA, FocusFrustum::limitA, FocusFrustum::limitB: GUESS(low); declared in the included header
// Unk14ec040, Unk14ec040::Function14ec040: STANDIN GUESS(low); declared in the included header
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../bsshader/ShadowSceneNode_R4.h"
#include "../leaves/Unk14ec040_14ec040.h"

// A vector register that can be written as four floats, as DirectXMath's XMVECTORF32 is.
union XMVectorF32_15233c0
{
    float  f[4];
    __m128 v;
};
static_assert(sizeof(XMVectorF32_15233c0) == 0x10, "XMVectorF32_15233c0 size");

extern XMVectorF32_15233c0 g_focusVector33d4d50;  // data at 0x33d4d50; the centre of the shadow focus and a weight
extern float g_focusWeight20d694c;                // data at 0x20d694c
extern std::uint8_t g_sceneNodeIndex20d6970;      // data at 0x20d6970

void Function15233c0();
