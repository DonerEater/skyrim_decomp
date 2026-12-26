// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xaeca80 Functionaeca80
// Adapted bodies: none
// Functionaeca80, Entry_aeca80, g_default_aeca80, CopyEntries_aeca80: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Entry_aeca80
{
    std::uint16_t a_00;
    std::uint16_t b_02;
    std::uint16_t c_04;
};

extern const Entry_aeca80 g_default_aeca80[];

void CopyEntries_aeca80(Entry_aeca80* dst, const Entry_aeca80* src, std::int32_t byte_count);

void Functionaeca80(
    std::uint32_t v0,
    std::uint32_t v1,
    std::uint32_t v2,
    std::uint32_t v3,
    std::uint16_t v4,
    std::int32_t count,
    Entry_aeca80* dst);
