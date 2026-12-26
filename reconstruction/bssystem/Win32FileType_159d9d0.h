// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Win32FileType_159d9d0, Win32FileType_159d9d0::Write, Win32FileType_159d9d0::Remaining, kBufferCapacity, a_source, a_count, position, capacity: GUESS(low) STANDIN; the shared view of Win32FileType does not declare this function
#pragma once

#include <cstddef>
#include <cstdint>

#include "Win32FileType_159d8c0.h"

// The address range reserved for one file.
constexpr std::int32_t kBufferCapacity = 0x4000000;

// Win32FileType with its write function.
class Win32FileType_159d9d0 : public Win32FileType
{
public:
    std::uint32_t Write(const void* a_source, std::uint32_t a_count);  // compared: 0x159d9d0

private:
    std::int64_t Remaining() const;
};
