// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSLensFlareSpriteData, BGSLensFlareSpriteData::LoadFrom: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLensFlareSpriteDataReader, unknown00, cursor, reader, BGSLensFlareSpriteDataReadField, field, octet: GUESS(low)
// unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20: GUESS(low); the types are guesses, no code of this unit shows them
// bytes: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

struct BGSLensFlareSpriteDataReader
{
    std::uint8_t unknown00[0x10];
    const std::uint8_t* cursor;
};

class BGSLensFlareSpriteData
{
public:
    void LoadFrom(BGSLensFlareSpriteDataReader& reader);

    // guess: eight floats and one word; this unit only copies their bytes.
    float unk00;          // 00
    float unk04;          // 04
    float unk08;          // 08
    float unk0C;          // 0C
    float unk10;          // 10
    float unk14;          // 14
    float unk18;          // 18
    float unk1C;          // 1C
    std::uint32_t unk20;  // 20
};
static_assert(sizeof(BGSLensFlareSpriteData) == 0x24, "BGSLensFlareSpriteData size");
static_assert(offsetof(BGSLensFlareSpriteData, unk20) == 0x20, "BGSLensFlareSpriteData::unk20 offset");
