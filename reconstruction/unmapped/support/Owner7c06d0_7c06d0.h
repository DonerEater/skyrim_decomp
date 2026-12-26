// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/FreeFunction_442b40.h and skyrim_shared/saveload/BGSLoadGameBuffer_3d2c90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_8_o2.cpp:782
// Adapted bodies: Function7c06d0, from src/f4staging/f4blk_140f50000_8_o2.cpp (0x140f58ff0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Owner7c06d0, Owner7c06d0::Function7c06d0, Triple7c06d0, unk00, x, y, z, a_buffer, elapsed: GUESS(low)
// BGSLoadGameBuffer, BGSLoadGameBuffer::LoadDataEndian: from skyrim_shared/saveload/BGSLoadGameBuffer_3d2c90.h, labelled there
// Function442b40: from unmapped/support/FreeFunction_442b40.h, labelled there
// GetTickCount64: OBSERVED; imported from kernel32, declared as the Windows interface has it
// k4, k8, u10, k18, k1c, k28, k34, k35: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_442b40.h"

extern "C" __declspec(dllimport) unsigned long long __stdcall GetTickCount64();

struct Triple7c06d0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Triple7c06d0) == 0xC, "Triple7c06d0 size");

class Owner7c06d0
{
public:
    // Reads the members from the buffer, u10 becoming the tick count minus a value read, and passes the buffer with unk00 and
    // then with k4 to Function442b40.
    void Function7c06d0(BGSLoadGameBuffer* a_buffer);  // compared: 0x7c06d0

    std::uint32_t unk00;  // 00
    std::uint32_t k4;  // 04
    std::uint32_t k8;  // 08
    std::uint64_t u10;  // 10
    std::uint32_t k18;  // 18
    Triple7c06d0  k1c;  // 1C
    Triple7c06d0  k28;  // 28
    std::uint8_t  k34;  // 34
    std::uint8_t  k35;  // 35
};
static_assert(offsetof(Owner7c06d0, u10) == 0x10, "u10 offset");
static_assert(offsetof(Owner7c06d0, k35) == 0x35, "k35 offset");
