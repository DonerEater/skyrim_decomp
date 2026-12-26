// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSSystemFileStorage_ec3770, BSSystemFileStorage_ec3770::Write, BSSystemFileStorage_ec3770::unk00, BSSystemFileStorage_ec3770::file, BSSystemFileStorage_ec3770::unk2C, BSSystemFileStorage_ec3770::isOpen, BSSystemFileStorage_ec3770::good, BSSystemFileStorage_ec3770::kNotOpen: GUESS(low) STANDIN
// SystemFile_ec3770, SystemFile_ec3770::Write_ec0600, SystemFile_ec3770::status, SystemFile_ec3770::unk04, SystemFile_ec3770::kKeptStatusBits, a_numBytes, a_bytes, a_count, a_written, written, remaining, error: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SystemFile_ec3770
{
    // Status bits a write result does not replace.
    static constexpr std::uint32_t kKeptStatusBits = 0xA0000000;

    std::uint32_t Write_ec0600(const std::uint8_t* a_bytes, std::size_t a_count, std::size_t* a_written);  // callee, declared only

    std::uint32_t status;    // 00
    std::uint8_t unk04[0x8];  // 04
};

class BSSystemFileStorage_ec3770
{
public:
    static constexpr std::uint32_t kNotOpen = 2;

    // Writes until everything is out or a write fails or makes no progress; returns zero on success.
    std::uint32_t Write(std::uint32_t a_numBytes, const std::uint8_t* a_bytes);  // compared: 0xec3770

    std::uint8_t unk00[0x20];  // 00
    SystemFile_ec3770 file;    // 20
    std::uint8_t unk2C[0x5];   // 2C
    bool isOpen;               // 31
    bool good;                 // 32
};
