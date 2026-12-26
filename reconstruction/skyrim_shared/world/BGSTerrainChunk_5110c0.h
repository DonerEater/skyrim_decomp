// Source exposure: mixed (names from the sibling; community headers and sibling names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class name is the one of the merged skyrim_shared/world/BGSTerrainChunk_5105f0.h.
// SPDX-License-Identifier: CC0-1.0
// BGSTerrainChunk: declared again here with its members; the name is labelled in skyrim_shared/world/BGSTerrainChunk_5105f0.h: SIBLING(fo4-private@1b765c70, author-permission)
// NiPointer, NiRefObject: declared in gamebryo/nimain/NiPointer.h, labelled there
// BGSTerrainNode, pNode, bDoneLoading: named as in the merged BGSTerrainChunk_5113c0.h: GUESS(medium)
// NoiseTextureHandle_8aaa0, pEntry, g_noiseTexture31fd0a0: named as in the merged NoiseTextureHandle_8aaa0.h, which declares BGSTerrainChunk without its members and cannot be included here: GUESS(low)
// object08, object10, object18, flag21, s_chunkCount31fd090, ReleaseTextureEntry24dc20, a_entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"

// Gives an entry of the texture database back.
void ReleaseTextureEntry24dc20(void* a_entry);  // callee at 0x24dc20

class BGSTerrainNode;

// A partial view of the merged class: an entry of the texture database.
class NoiseTextureHandle_8aaa0
{
public:
    void* pEntry;  // 00
};

// The noise texture that all chunks share, and how many chunks there are.
extern NoiseTextureHandle_8aaa0 g_noiseTexture31fd0a0;
extern std::uint32_t            s_chunkCount31fd090;

class BGSTerrainChunk
{
public:
    ~BGSTerrainChunk();  // compared: 0x5110c0

    BGSTerrainNode*        pNode;         // 00
    NiPointer<NiRefObject> object08;      // 08
    NiPointer<NiRefObject> object10;      // 10
    NiPointer<NiRefObject> object18;      // 18
    std::uint8_t           bDoneLoading;  // 20
    bool                   flag21;        // 21
};
static_assert(sizeof(BGSTerrainChunk) == 0x28, "BGSTerrainChunk size");
