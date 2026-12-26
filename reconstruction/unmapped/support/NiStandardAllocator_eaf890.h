// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; this project's bscore/NiStandardAllocator_eaf760.cpp and bscore/NiStandardAllocator_eaf820.cpp).
// Code origin: original reconstruction from the pinned image listing; the size in front of a block is written as in bscore/NiStandardAllocator_eaf760.cpp and read as in bscore/NiStandardAllocator_eaf820.cpp.
// NiStandardAllocator, NiStandardAllocator::Reallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStandardAllocatorCopy, NiStandardAllocatorResize, kSizePrefix, StoreBlockSize, LoadBlockSize, NiStandardAllocator::~NiStandardAllocator, NiStandardAllocator::requestBlock, NiStandardAllocator::release: GUESS(low)
// a_memory, a_size, accurate, alignment, event, file, function, i, in, line, memory, oldSize, out, prefixed, result, size, unknown: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// The allocator keeps the size of a block in front of it, as four single bytes with the lowest first.
constexpr std::size_t kSizePrefix = 4;

// Writes the size of a block at the start of its memory.
inline void StoreBlockSize(void* a_memory, std::size_t a_size)
{
    std::uint8_t* out = static_cast<std::uint8_t*>(a_memory);
    out[0] = static_cast<std::uint8_t>(a_size);
    out[1] = static_cast<std::uint8_t>(a_size >> 8);
    out[2] = static_cast<std::uint8_t>(a_size >> 16);
    out[3] = static_cast<std::uint8_t>(a_size >> 24);
}

// Reads the size of a block from the start of its memory.
// BUG: only the low four of the eight bytes of a_size are replaced. Reallocate passes a size with all bits set, so the
// upper four stay set and the size it goes on with is far too large.
inline void LoadBlockSize(const void* a_memory, std::size_t& a_size)
{
    const std::uint8_t* in = static_cast<const std::uint8_t*>(a_memory);
    std::uint8_t* out = reinterpret_cast<std::uint8_t*>(&a_size);
    for (std::size_t i = 0; i < kSizePrefix; ++i) {
        out[i] = in[i];
    }
}

class NiStandardAllocator
{
public:
    virtual ~NiStandardAllocator();
    virtual void* requestBlock(std::size_t&, std::size_t&, unsigned, bool, const char*, int, const char*);
    virtual void release(void*, unsigned, std::size_t);
    virtual void* Reallocate(unsigned char* memory, std::size_t& size, std::size_t& alignment,
        unsigned event, bool accurate, std::size_t oldSize, const char* file, int line, const char* function);
};

void NiStandardAllocatorCopy(void*, const void*, std::size_t);
void* NiStandardAllocatorResize(void*, std::size_t, std::size_t);
