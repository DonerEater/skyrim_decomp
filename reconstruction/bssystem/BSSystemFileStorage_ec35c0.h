// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Read: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSystemFileStorage_ec35c0, File_ec35c0, Functionec0590, Result_ec35c0: GUESS(low) STANDIN
// kSuccess, kFailed, kNotOpen, status, file, open, good, remaining, bytesRead, stalled, result, a_numBytes, a_bytes, a_buffer, a_size, a_read, unk04, unk00, unk31: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The outcome of a storage read.
enum class Result_ec35c0 : std::int32_t
{
    kSuccess = 0,
    kFailed = 1,
    kNotOpen = 2
};

// An open system file; the first word keeps the last error code next to some flag bits.
struct File_ec35c0
{
    std::uint32_t Functionec0590(std::uint8_t* a_buffer, std::uint64_t a_size, std::uint64_t* a_read);

    std::uint32_t status;       // 00
    std::uint8_t  unk04[0x0C];  // 04
};

struct BSSystemFileStorage_ec35c0
{
    Result_ec35c0 Read(std::uint32_t a_numBytes, std::uint8_t* a_bytes);  // compared: 0xec35c0

    std::uint8_t unk00[0x20];  // 00
    File_ec35c0  file;         // 20
    bool         open;         // 30
    std::uint8_t unk31;        // 31
    bool         good;         // 32
};
static_assert(offsetof(BSSystemFileStorage_ec35c0, file) == 0x20, "BSSystemFileStorage_ec35c0::file offset");
static_assert(offsetof(BSSystemFileStorage_ec35c0, open) == 0x30, "BSSystemFileStorage_ec35c0::open offset");
static_assert(offsetof(BSSystemFileStorage_ec35c0, good) == 0x32, "BSSystemFileStorage_ec35c0::good offset");
