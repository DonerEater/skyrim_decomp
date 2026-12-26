// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x159d9d0 Win32FileType_159d9d0::Write
// Adapted bodies: none.
#include "Win32FileType_159d9d0.h"

#include "../unmapped/support/FreeFunction_10c240.h"

// The bytes still free from the current position on; none once the reserved range is used up.
inline std::int64_t Win32FileType_159d9d0::Remaining() const
{
    return position < kBufferCapacity ? kBufferCapacity - static_cast<std::int64_t>(position) : 0;
}

// Copies as many bytes as still fit at the current position, and returns how many that was.
std::uint32_t Win32FileType_159d9d0::Write(const void* a_source, std::uint32_t a_count)
{
    std::size_t written = 0;
    const std::int64_t remaining = Remaining();
    if (remaining != 0) {
        const std::int64_t start = position;
        char* destination = buffer + start;
        written = a_count < static_cast<std::uint32_t>(remaining) ? a_count : static_cast<std::uint32_t>(remaining);
        const std::int64_t end = start + written;
        if (end > static_cast<std::int64_t>(size174) && !Reserve(end)) {
            written = 0;
        } else {
            Function10c240(destination, remaining, a_source, written);
            position = static_cast<std::int32_t>(end);
            unk170 = static_cast<std::int32_t>(end);
        }
    }
    return static_cast<std::uint32_t>(written);
}
