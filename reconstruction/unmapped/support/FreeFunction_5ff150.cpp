// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched 0x5fe960 (reconstruction/unmapped/support/FreeFunction_5fe960.cpp), which reads a block of a given size the same way; the value sizes are read from the listing
// SPDX-License-Identifier: CC0-1.0
// 0x5ff150 ReadValue<std::uint16_t>
// 0x5ff170 ReadValue<std::uint32_t>
// CI hash: 0x5ff150 ??$ReadValue@G@@YA_NPEAGPEAPEBEPEA_K@Z
// CI hash: 0x5ff170 ??$ReadValue@I@@YA_NPEAIPEAPEBEPEA_K@Z
// Adapted bodies: ReadBlock, from the matched 0x5fe960 (reconstruction/unmapped/support/FreeFunction_5fe960.cpp, CC0-1.0)
#include "FreeFunction_5ff150.h"

#include <cstring>

// Copies a block from the cursor and moves past it. Returns false and changes nothing when fewer bytes are left than asked for.
inline bool ReadBlock(void* a_target, std::uint64_t a_size, const std::uint8_t** a_cursor, std::uint64_t* a_remaining)
{
    const bool hasEnough = *a_remaining >= a_size;
    if (hasEnough) {
        std::memcpy(a_target, *a_cursor, a_size);
        *a_remaining -= a_size;
        *a_cursor += a_size;
    }
    return hasEnough;
}

// Reads one value of a fixed size with ReadBlock and returns its result.
template <class T>
bool ReadValue(T* a_value, const std::uint8_t** a_cursor, std::uint64_t* a_remaining)
{
    return ReadBlock(a_value, sizeof(T), a_cursor, a_remaining);
}

template bool ReadValue<std::uint16_t>(std::uint16_t*, const std::uint8_t**, std::uint64_t*);
template bool ReadValue<std::uint32_t>(std::uint32_t*, const std::uint8_t**, std::uint64_t*);
