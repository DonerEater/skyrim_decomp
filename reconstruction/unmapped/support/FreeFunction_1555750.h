// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1555750 Function1555750
// Adapted bodies: none
// Function1555750, Desc_1555750: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Desc_1555750
{
    std::uint64_t field_00;
    std::uint64_t field_08;
    std::uint64_t field_10;
    std::uint32_t field_18;
    std::uint8_t field_1c;
    std::uint8_t field_1d;
    std::uint8_t mode_1e;
    std::uint8_t count_1f;
    bool flag_20;
    std::uint8_t unk_21[0x7];
    std::uint64_t field_28;
    std::uint64_t field_30;
    std::uint64_t* slots_38;
    std::uint32_t field_40;
};

Desc_1555750* Function1555750(
    Desc_1555750* self,
    std::uint64_t a,
    std::uint64_t b,
    std::uint64_t c,
    std::uint32_t d,
    std::uint8_t count,
    const std::uint64_t* src);
