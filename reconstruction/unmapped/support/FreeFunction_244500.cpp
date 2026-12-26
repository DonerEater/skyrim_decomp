// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x244500 Function244500
// Adapted bodies: none
#include "FreeFunction_244500.h"

// Compresses runs of zero bytes in a_buf[1..*a_size) into a temporary buffer, overwriting a_buf if smaller.
bool Function244500(void* a_unused, std::uint8_t* a_buf, std::uint32_t* a_size)
{
    (void)a_unused;
    if (a_buf == nullptr || *a_size == 0u) {
        return false;
    }

    const std::size_t allocSize = static_cast<std::uint32_t>(*a_size * 2u);
    std::uint8_t* const temp = static_cast<std::uint8_t*>(Heap_244500::Allocate(allocSize));
    std::uint8_t* const end = a_buf + *a_size;
    std::uint8_t* zeroStart = nullptr;
    std::memset(temp, 0, *a_size);

    std::uint32_t outPos = 0u;
    std::uint8_t* p = a_buf + 1;
    for (; p < end; ++p) {
        if (*p == 0u) {
            if (zeroStart != nullptr) {
                continue;
            }
            zeroStart = p;
        } else {
            if (zeroStart != nullptr) {
                const std::uint16_t runLen = static_cast<std::uint16_t>(p - zeroStart);
                temp[outPos] = 0u;
                ++outPos;
                *reinterpret_cast<std::uint16_t*>(temp + outPos) = runLen;
                outPos += 2u;
                zeroStart = nullptr;
            }
            temp[outPos] = *p;
            ++outPos;
        }
    }

    if (zeroStart != nullptr) {
        const std::uint16_t runLen = static_cast<std::uint16_t>(p - zeroStart);
        temp[outPos] = 0u;
        ++outPos;
        *reinterpret_cast<std::uint16_t*>(temp + outPos) = runLen;
        outPos += 2u;
    }

    const bool compressed = outPos < *a_size;
    if (compressed) {
        std::memcpy(a_buf, temp, outPos);
        *a_size = outPos;
    }

    Heap_244500::Free(temp);
    return compressed;
}
