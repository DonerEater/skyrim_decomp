// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc3ccb0 Functionc3ccb0
// Adapted bodies: none
// Functionc3ccb0, Section_c3ccb0, PackHeader_c3ccb0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Section_c3ccb0
{
    std::uint8_t unk_00[0x14];
    std::int32_t data_offset_14;
    std::uint8_t unk_18[0x18];
};

struct PackHeader_c3ccb0
{
    std::uint32_t magic0_00;
    std::uint32_t magic1_04;
    std::uint8_t unk_08[0xc];
    std::int32_t num_sections_14;
    std::uint8_t unk_18[0x8];
    std::int32_t content_section_20;
    std::int32_t content_offset_24;
    std::uint8_t unk_28[0x18];
    Section_c3ccb0 sections_40[1];
};

const std::uint8_t* Functionc3ccb0(const PackHeader_c3ccb0* hdr, std::int32_t size);
