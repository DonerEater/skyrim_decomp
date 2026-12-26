// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15a74f0 Function15a74f0
// Adapted bodies: none
// Function15a74f0, DosHeader_15a74f0, NtHeaders_15a74f0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct DosHeader_15a74f0
{
    std::uint16_t magic_00;
    std::uint8_t unk_02[0x3a];
    std::int32_t lfanew_3c;
};

struct NtHeaders_15a74f0
{
    std::uint32_t signature_00;
    std::uint8_t unk_04[0x14];
    std::uint16_t opt_magic_18;
};

bool Function15a74f0(const DosHeader_15a74f0* dos);
