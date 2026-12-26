// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; CrashLogger PDB names and sibling source, through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Clouds_40cc30, Function40cc30, CloudGeometry_40cc30, CloudShader_40cc30, layers, shader, texture, texturePath, g_fixedString331d820, unk00, unk110, unkA0: GUESS(low) STANDIN
// numLayers, and the class name Clouds: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer, NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
// BSFixedString: from unmapped/support/BSFixedString_eb11e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"
#include "unmapped/support/BSFixedString_eb11e0.h"

// A shared string; what it holds is not known here.
extern BSFixedString g_fixedString331d820;

// The shader of one cloud layer: its texture and the path it was loaded from.
struct CloudShader_40cc30
{
    std::uint8_t unk00[0x98];
    NiPointer<NiRefObject> texture;  // 98
    std::uint8_t unkA0[0x10];
    BSFixedString texturePath;       // B0
};
static_assert(offsetof(CloudShader_40cc30, texture) == 0x98, "texture offset");
static_assert(offsetof(CloudShader_40cc30, texturePath) == 0xB0, "texture path offset");

// The geometry of one cloud layer; only its shader is read.
struct CloudGeometry_40cc30
{
    std::uint8_t unk00[0x128];
    CloudShader_40cc30* shader;  // 128
};
static_assert(offsetof(CloudGeometry_40cc30, shader) == 0x128, "shader offset");

// A partial view of the cloud layers of the sky.
struct Clouds_40cc30
{
    // Drops the texture of every cloud layer and sets its texture path to a shared string.
    void Function40cc30();  // compared: 0x40cc30

    std::uint8_t unk00[0x10];
    CloudGeometry_40cc30* layers[32];  // 10
    std::uint8_t unk110[0x400];
    std::uint16_t numLayers;           // 510
};
static_assert(offsetof(Clouds_40cc30, numLayers) == 0x510, "layer count offset");
