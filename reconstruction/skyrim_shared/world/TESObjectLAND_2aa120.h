// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESObjectLAND_2aa120, TESObjectLAND_2aa120::CopyBlock: GUESS(low) STANDIN
// LandBlockHeader_2aa120, LandBlock_2aa120, header, data, size, unk00, unk08, unk2C: GUESS(low) STANDIN
// MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250: GUESS(low)
// a_out, a_outSize, a_block, self, state, align, alignReq: GUESS(low)
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// CrashLogger calls 0xcde810 MemoryManager::EnsureInit and 0xcde250 MemoryManager::Allocate.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

extern "C" {
    extern std::uint32_t MemMgrGuard_369ac98;
    extern std::uint8_t MemMgrInst_369a810[1];
}

void MemMgrEnsure_cde810(void* self, std::uint32_t* state);
void* MemMgrAlloc_cde250(void* self, std::size_t size, std::uint32_t align, bool alignReq);

// A 16-byte header copied in front of the block's data.
struct LandBlockHeader_2aa120
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// A data block with a header, a data pointer and the data size in bytes.
struct LandBlock_2aa120
{
    std::uint8_t unk00[0x10];        // 00
    LandBlockHeader_2aa120 header;   // 10
    const void* data;                // 20
    std::uint32_t size;              // 28
    std::uint32_t unk2C;             // 2C
};
static_assert(offsetof(LandBlock_2aa120, size) == 0x28, "block size offset");

class TESObjectLAND_2aa120
{
public:
    bool CopyBlock(void** a_out, std::uint32_t* a_outSize, const LandBlock_2aa120* a_block);  // compared: 0x2aa120
};
