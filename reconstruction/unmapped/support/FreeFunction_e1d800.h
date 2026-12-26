// Source exposure: mixed (community headers through thirdparty/scaleform/HashTypes_e1fa70.h; compared function from the pinned image).
// Code origin: original reconstruction from binary analysis; hash table through thirdparty/scaleform/HashTypes_e1fa70.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_e1fa70: from thirdparty/scaleform/HashTypes_e1fa70.h, labelled there
// FontData_e1d800, Stream_e1d800, g_logFormat_e1d800, Functione1d800: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/HashTypes_e1fa70.h"

struct FontData_e1d800
{
    bool HasWideCodes() const { return ((flags1C >> 14) & 1u) != 0u; }

    std::uint8_t            unk00[0x1C];
    std::uint32_t           flags1C;
    std::uint8_t            unk20[0x18];
    std::size_t             glyphCount38;
    std::uint8_t            unk40[0x08];
    HashTypes_e1fa70::Table codeTable48;
};
static_assert(offsetof(FontData_e1d800, flags1C) == 0x1C, "FontData_e1d800 flags1C offset");
static_assert(offsetof(FontData_e1d800, glyphCount38) == 0x38, "FontData_e1d800 glyphCount38 offset");
static_assert(offsetof(FontData_e1d800, codeTable48) == 0x48, "FontData_e1d800 codeTable48 offset");

struct Stream_e1d800
{
    void LogParse_d634c0(const char* a_fmt, std::int32_t a_pos);
    void PopulateBuffer1_d78530();
    void PopulateBuffer_d78540(std::int32_t a_size);

    std::int32_t Tell() const
    {
        return filePos54 - static_cast<std::int32_t>(dataSize50) + static_cast<std::int32_t>(pos4C);
    }

    std::uint8_t ReadU8()
    {
        unusedBits29 = 0;
        if (static_cast<std::int32_t>(dataSize50 - pos4C) < 1) {
            PopulateBuffer1_d78530();
        }
        const std::uint8_t val = buffer60[pos4C];
        pos4C += 1u;
        return val;
    }

    std::uint16_t ReadU16()
    {
        unusedBits29 = 0;
        if (static_cast<std::int32_t>(dataSize50 - pos4C) < 2) {
            PopulateBuffer_d78540(2);
        }
        const std::uint16_t val =
            static_cast<std::uint16_t>(buffer60[pos4C]) |
            static_cast<std::uint16_t>(static_cast<std::uint16_t>(buffer60[pos4C + 1u]) << 8);
        pos4C += 2u;
        return val;
    }

    std::uint8_t  unk00[0x29];
    std::uint8_t  unusedBits29;
    std::uint8_t  unk2A[0x22];
    std::uint32_t pos4C;
    std::uint32_t dataSize50;
    std::int32_t  filePos54;
    std::uint8_t  unk58[0x08];
    std::uint8_t* buffer60;
};
static_assert(offsetof(Stream_e1d800, unusedBits29) == 0x29, "Stream_e1d800 unusedBits29 offset");
static_assert(offsetof(Stream_e1d800, pos4C) == 0x4C, "Stream_e1d800 pos4C offset");
static_assert(offsetof(Stream_e1d800, buffer60) == 0x60, "Stream_e1d800 buffer60 offset");

extern const char g_logFormat_e1d800[];

void Functione1d800(FontData_e1d800* a_font, Stream_e1d800* a_stream);  // compared: 0xe1d800
