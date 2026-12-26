// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; this project's bscore/NiStandardAllocator_eaf760.cpp and bscore/NiStandardAllocator_eaf820.cpp).
// Code origin: original reconstruction from the pinned image listing; the size in front of a block is written as in bscore/NiStandardAllocator_eaf760.cpp and read as in bscore/NiStandardAllocator_eaf820.cpp.
// 0xeaf890 NiStandardAllocator::Reallocate
// CI hash: 0xeaf890 ?Reallocate@NiStandardAllocator@@UEAAPEAXPEAEAEA_K1I_N_KPEBDH4@Z
// Adapted bodies: none.
#include "NiStandardAllocator_eaf890.h"

// Resize an allocation, preserving the size prefix and moving small blocks through the allocator.
void* NiStandardAllocator::Reallocate(unsigned char* memory, std::size_t& size, std::size_t& alignment,
    unsigned int event, bool accurate, std::size_t oldSize, const char* file, int line, const char* function)
{
    constexpr std::size_t unknown = static_cast<std::size_t>(-1);
    if (event != 8 && event != 10 && oldSize == unknown && !accurate) {
        memory -= kSizePrefix;
        LoadBlockSize(memory, oldSize);
    }

    bool prefixed = false;
    if (alignment == 4 && !accurate && event != 7 && event != 8) {
        size += kSizePrefix;
        prefixed = true;
    }
    if (oldSize != unknown && size <= oldSize && prefixed) {
        size = oldSize;
        return memory + kSizePrefix;
    }

    void* result;
    if (event != 7 && event != 8 && (oldSize <= 256 || size <= 256)) {
        size -= kSizePrefix;
        result = requestBlock(size, alignment, event, accurate, file, line, function);
        prefixed = false;
        if (oldSize != unknown) {
            NiStandardAllocatorCopy(result, memory + kSizePrefix, oldSize - kSizePrefix);
            release(memory, event, oldSize);
        }
    } else {
        result = NiStandardAllocatorResize(memory, size, alignment);
    }

    if (result && prefixed) {
        StoreBlockSize(result, size);
        result = static_cast<unsigned char*>(result) + kSizePrefix;
    }
    return result;
}
