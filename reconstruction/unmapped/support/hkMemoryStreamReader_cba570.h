// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing and its run-time type information; CrashLogger PDB names; bshavok/hkStreamReader_bc69c0.h and bshavok/hkReferencedObjectInlineView.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141930000_5_o2.cpp:672
// Adapted bodies: ~hkMemoryStreamReader, from src/f4staging/f4blk_141930000_5_o2.cpp (0x141935880) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// hkMemoryStreamReader, hkMemoryStreamReader::~hkMemoryStreamReader: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI STANDIN; declared again here, as the struct of that name in bshavok/Globals_cba5e0.h is a stand-in of four table slots with neither base classes nor destructor, so it cannot serve as this class
// buffer, unk18, unk20: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ownership: GUESS(low)
// hkMemUtil, bufFree, a_allocator, a_block: GUESS(low); as in bshavok/hkpMoppCodeBuffer_112b0e0.h, which cannot be included beside hkStreamReader_bc69c0.h, since each brings a class hkMemoryAllocator
// hkStreamReader: from bshavok/hkStreamReader_bc69c0.h, labelled there
// hkReferencedObjectInlineView, hkMemoryAllocator, hkMemoryRouter, allocator58, g_hkMemoryRouterTlsSlot, TlsGetValue: from bshavok/hkReferencedObjectInlineView.h, labelled there
#pragma once

#include "../../bshavok/hkStreamReader_bc69c0.h"

#include <cstddef>
#include <cstdint>

namespace hkMemUtil
{
    void bufFree(hkMemoryAllocator& a_allocator, void* a_block);  // callee at 0xaa3a70, declared only; frees a block that knows its size

    // Frees a block of the calling thread's allocator.
    inline void bufFree(void* a_block)
    {
        bufFree(*static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot))->allocator58, a_block);
    }
}

// Reads bytes from a block of memory. The base classes are the ones the image's type information names.
class hkMemoryStreamReader : public hkStreamReader
{
public:
    // Gives the buffer back to the thread's allocator when the ownership word is 0 or 1.
    ~hkMemoryStreamReader() override;  // compared: 0xcba570

    void*         buffer;     // 10
    std::uint8_t  unk18[8];   // 18
    std::uint8_t  unk20[4];   // 20
    std::uint32_t ownership;  // 24
};
static_assert(offsetof(hkMemoryStreamReader, ownership) == 0x24, "ownership offset");
