// Source exposure: mixed (community declarations and sibling source through the included shared header gamebryo/nimain/NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiPointer: declared and labelled in the included gamebryo/nimain/NiPointer.h
// TESEffectShader_26c030, ShaderGroup_26c030, ShaderEntry_26c030: GUESS(low) STANDIN
// Function26c030, Helper_15335a0, unk00, unk10, unk160, unk168, unk210, unk218: GUESS(low)
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

struct ShaderEntry_26c030;

// A counted group that entries are removed from.
struct ShaderGroup_26c030 : NiRefObject
{
    void Helper_15335a0(ShaderEntry_26c030* a_entry);

    std::uint8_t unk10[0x150];  // 010
    std::uint32_t unk160;       // 160
    NiRefObject* unk168;        // 168
};

struct ShaderEntry_26c030
{
    std::uint8_t unk00[0x10];    // 00
    ShaderGroup_26c030* unk10;   // 10
};

struct TESEffectShader_26c030
{
    void Function26c030(ShaderEntry_26c030* a_entry);

    std::uint8_t unk00[0x210];             // 000
    NiPointer<ShaderGroup_26c030> unk210;  // 210
    NiPointer<NiRefObject> unk218;         // 218
};
