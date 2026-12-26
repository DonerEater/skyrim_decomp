// Source exposure: mixed (community declarations and the pinned image listing; the function name follows the cited sibling)
// Code origin: body reconstructed from the pinned image listing and the cited sibling; names follow the matched neighbor units
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x156ab40 NiMemStream::MemWrite
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nisystem/nimemstream.cpp:28
// Adapted bodies: MemWrite shape and growth rule follow the cited sibling body
#include "NiMemStream_156ab40.h"

#include <cstring>

// Compared function: RVA 0x156ab40, 200 bytes, NiMemStream::MemWrite.
std::uint32_t NiMemStream::MemWrite(const void* a_source, std::uint32_t a_count)
{
    if (externalBuffer) {
        return 0;
    }

    const std::uint32_t freeSpace = capacity - position;
    if (a_count > freeSpace) {
        const std::uint32_t oldEnd = capacity;
        const std::uint32_t newSize =
            a_count <= oldEnd + freeSpace ? oldEnd * 2 : (oldEnd - freeSpace) + a_count;
        void* newBuffer = Functioneac790(newSize);
        std::memcpy(newBuffer, buffer, length);
        Functioneaca30(buffer);
        capacity = newSize;
        buffer = static_cast<unsigned char*>(newBuffer);
    }

    std::memcpy(buffer + position, a_source, a_count);
    position += a_count;
    if (position > length) {
        length = position;
    }
    return a_count;
}
