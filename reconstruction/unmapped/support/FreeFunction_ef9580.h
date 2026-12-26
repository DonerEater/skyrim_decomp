// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Quat_ef9580, BinaryStream_ef9580, Stream_ef9580, WriteFloat_ef9580, Functionef9580: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

struct Quat_ef9580
{
    static constexpr float kSnapEpsilon = 1.0e-8f;

    // Zeroes components whose magnitude is at most kSnapEpsilon.
    void Snap()
    {
        if (std::fabs(x) <= kSnapEpsilon && x != 0.0f) {
            x = 0.0f;
        }
        if (std::fabs(y) <= kSnapEpsilon && y != 0.0f) {
            y = 0.0f;
        }
        if (std::fabs(z) <= kSnapEpsilon && z != 0.0f) {
            z = 0.0f;
        }
        if (std::fabs(w) <= kSnapEpsilon && w != 0.0f) {
            w = 0.0f;
        }
    }

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(Quat_ef9580) == 0x10, "Quat_ef9580 size");

struct BinaryStream_ef9580
{
    using WriteFn = std::uint32_t (*)(BinaryStream_ef9580* a_self, const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    std::uint64_t unk00;      // 00
    std::uint32_t pos08;      // 08
    std::uint64_t unk10;      // 10
    WriteFn       writeFn18;  // 18
};
static_assert(offsetof(BinaryStream_ef9580, pos08) == 0x08, "BinaryStream_ef9580::pos08 offset");
static_assert(offsetof(BinaryStream_ef9580, writeFn18) == 0x18, "BinaryStream_ef9580::writeFn18 offset");

struct Stream_ef9580
{
    std::uint64_t        unk00[0x54];      // 000
    BinaryStream_ef9580* binaryStream2A0;  // 2A0
};
static_assert(offsetof(Stream_ef9580, binaryStream2A0) == 0x2A0, "Stream_ef9580::binaryStream2A0 offset");

// Writes one 32-bit float to a_out and advances its byte position.
inline void WriteFloat_ef9580(BinaryStream_ef9580* a_out, const float* a_value, std::uint32_t a_count = 1u)
{
    std::uint32_t componentSize = sizeof(float);
    const std::uint32_t toWrite = a_count * componentSize;
    const std::uint32_t bytesWritten = a_out->writeFn18(a_out, a_value, toWrite, &componentSize, 1u);
    a_out->pos08 += bytesWritten;
}

void Functionef9580(Quat_ef9580* a_quat, Stream_ef9580& a_stream);  // compared: 0xef9580
