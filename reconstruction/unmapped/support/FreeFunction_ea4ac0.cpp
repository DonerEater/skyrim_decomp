// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xea4ac0 GetReportChecksum
// 0xea4b20 HasWrongChecksum
// Adapted bodies: none
#include "FreeFunction_ea4ac0.h"

// The CRC-32 of the header byte and the report without its last four bytes.
inline std::uint32_t ComputeChecksum(std::uint8_t a_header, const std::uint8_t* a_report, std::int32_t a_size)
{
    std::uint32_t checksum = 0xFFFFFFFF;
    checksum = g_crcTable1a40db0[(checksum ^ a_header) & 0xFF] ^ (checksum >> 8);
    for (std::int32_t left = a_size - kChecksumSize; left > 0; left--) {
        checksum = g_crcTable1a40db0[(checksum ^ *a_report++) & 0xFF] ^ (checksum >> 8);
    }
    return ~checksum;
}

// For a report that is about to be sent.
std::uint32_t GetReportChecksum(std::uint8_t a_header, const std::uint8_t* a_report, std::int32_t a_size)
{
    return ComputeChecksum(a_header, a_report, a_size);
}

// For a report that has arrived.
bool HasWrongChecksum(std::uint8_t a_header, const std::uint8_t* a_report, std::int32_t a_size)
{
    const std::uint32_t stored = *reinterpret_cast<const std::uint32_t*>(a_report + (a_size - kChecksumSize));
    return stored != ComputeChecksum(a_header, a_report, a_size);
}
