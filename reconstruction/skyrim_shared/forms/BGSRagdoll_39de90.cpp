// Source exposure: mixed (community headers; sibling decompilation code through TESForm_39de90.h; names from a sibling symbol file through MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x39de90 BGSRagdoll::ClearData
// CI hash: 0x39de90 ?ClearData@BGSRagdoll@@UEAAXXZ
// i, blocks: GUESS(low)
// Adapted bodies: none
#include "BGSRagdoll_39de90.h"

// Frees everything the record holds before it is read again.
void BGSRagdoll::ClearData()
{
    unk058.unk40.Clear();
    for (std::uint32_t i = 0; i < unk0B0.unk20.size; ++i) {
        void** const blocks = static_cast<void**>(unk0B0.unk20.data);
        FreeBlock(blocks[i]);
    }
    unk0B0.unk38.Clear();
    unk0B0.unk20.Clear();
    for (std::uint32_t i = 0; i < unk100.unk08.size; ++i) {
        void** const blocks = static_cast<void**>(unk100.unk08.data);
        FreeBlock(blocks[i]);
    }
    unk100.unk20.Clear();
    unk100.unk08.Clear();
    for (std::uint32_t i = 0; i < unk138.unk08.size; ++i) {
        void** const blocks = static_cast<void**>(unk138.unk08.data);
        FreeBlock(blocks[i]);
    }
    unk138.unk20.Clear();
    unk138.unk08.Clear();
}
