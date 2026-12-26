// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GetReportChecksum, HasWrongChecksum, ComputeChecksum, g_crcTable1a40db0, kChecksumSize, a_header, a_report, a_size, checksum, stored: GUESS(low); the functions belong to the statically linked gamepad library, their callers exchange reports with the controller
#pragma once

#include <cstdint>

// The table of the usual reflected CRC-32, one entry for each byte; data at 0x1a40db0.
extern const std::uint32_t g_crcTable1a40db0[256];

// The last bytes of a report hold its checksum.
constexpr std::int32_t kChecksumSize = 4;

// The checksum of a report: a header byte that is not stored in it, then the bytes in front of the stored checksum.
std::uint32_t GetReportChecksum(std::uint8_t a_header, const std::uint8_t* a_report, std::int32_t a_size);  // compared: 0xea4ac0

// Whether the checksum stored in a report is not the right one.
bool HasWrongChecksum(std::uint8_t a_header, const std::uint8_t* a_report, std::int32_t a_size);  // compared: 0xea4b20
