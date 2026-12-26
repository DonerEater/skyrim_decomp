// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x118d6b0 HkpObj_118d6b0::LockRange
// Adapted bodies: none
#include "HkpObj_118d6b0.h"

// Maps count elements of stride bytes in the dynamic buffer, wrapping with discard when full.
std::uint8_t* HkpObj_118d6b0::LockRange(std::uint32_t count, std::uint32_t stride)
{
    if (isLocked != 0) {
        return nullptr;
    }
    const std::uint32_t byteCount = count * stride;
    if (byteCount > bufferSize) {
        return nullptr;
    }
    if (buffer == nullptr) {
        return nullptr;
    }

    std::uint32_t startPos = writePos;
    unk60 = 0;
    const std::uint32_t nextPos = startPos + byteCount;
    const std::uint32_t mapType = (nextPos + stride < bufferSize) ? 5u : 4u;
    if (nextPos + stride < bufferSize) {
        writePos = nextPos;
    } else {
        startPos = 0;
        writePos = byteCount;
    }

    MappedSubresource_118d6b0 mapped;
    if (deviceContext->Map(buffer, 0, mapType, 0, &mapped) < 0) {
        return nullptr;
    }
    lastPos = startPos;
    lastStride = stride;
    return mapped.data + startPos;
}
