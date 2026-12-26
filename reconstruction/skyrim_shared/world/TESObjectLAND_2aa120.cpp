// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2aa120 TESObjectLAND_2aa120::CopyBlock
// Adapted bodies: none.
#include "TESObjectLAND_2aa120.h"

#include <cstring>

// Allocates a buffer holding the block's header followed by its data, copies both in and
// reports the buffer and its size; returns false when the output buffer pointer or the
// block is missing, or allocation fails.
bool TESObjectLAND_2aa120::CopyBlock(void** a_out, std::uint32_t* a_outSize, const LandBlock_2aa120* a_block)
{
    AutoMemContext context(0x39);
    bool copied = false;
    if (a_out && a_block) {
        std::uint32_t size = a_block->size;
        std::uint32_t total = size + sizeof(LandBlockHeader_2aa120);
        if (MemMgrGuard_369ac98 != 2u) {
            MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        void* buffer = MemMgrAlloc_cde250(MemMgrInst_369a810, total, 0u, false);
        *a_out = buffer;
        *a_outSize = total;
        if (buffer) {
            LandBlockHeader_2aa120* header = static_cast<LandBlockHeader_2aa120*>(buffer);
            *header = a_block->header;
            void* dest = header + 1;  // the data follows the header
            std::memcpy(dest, a_block->data, size);
            copied = true;
        }
    }
    return copied;
}
