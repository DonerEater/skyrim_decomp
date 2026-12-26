// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MoveString12eea70, unk00, length, buffer, CopyFrom, Record12eea70, field00, field04, first, second: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct MoveString12eea70
{
    std::uint64_t unk00;     // 0x00
    std::uint64_t length;    // 0x08
    char buffer[0x200];      // 0x10

    void CopyFrom(const char* src, std::uint64_t len);

    // Moves string contents from other and clears other's buffer.
    MoveString12eea70(MoveString12eea70&& other) noexcept
    {
        length = 0;
        buffer[0] = 0;
        CopyFrom(other.buffer, other.length);
        other.length = 0;
        other.buffer[0] = 0;
    }
};
static_assert(sizeof(MoveString12eea70) == 0x210, "MoveString12eea70 size");

struct Record12eea70
{
    std::uint32_t field00;    // 0x000
    std::uint32_t field04;    // 0x004
    MoveString12eea70 first;  // 0x008
    MoveString12eea70 second; // 0x218

    Record12eea70(Record12eea70&& other) noexcept;
};
static_assert(offsetof(Record12eea70, second) == 0x218, "second offset");
