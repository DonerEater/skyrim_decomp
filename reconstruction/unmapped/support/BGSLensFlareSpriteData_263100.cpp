// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x263100 BGSLensFlareSpriteData::LoadFrom
// CI hash: 0x263100 ?LoadFrom@BGSLensFlareSpriteData@@QEAAXAEAUBGSLensFlareSpriteDataReader@@@Z
// Adapted bodies: none.
#include "BGSLensFlareSpriteData_263100.h"

// Copy one field without assuming input alignment.
template <class T>
static inline void BGSLensFlareSpriteDataReadField(
    BGSLensFlareSpriteDataReader& reader, T& field)
{
    auto* bytes = reinterpret_cast<std::uint8_t*>(&field);
    for (unsigned octet = 0; octet < sizeof(T); ++octet) {
        *bytes++ = *reader.cursor;
        ++reader.cursor;
    }
}

// Read nine four-byte fields in order, advancing the input after each byte.
void BGSLensFlareSpriteData::LoadFrom(BGSLensFlareSpriteDataReader& reader)
{
    BGSLensFlareSpriteDataReadField(reader, unk00);
    BGSLensFlareSpriteDataReadField(reader, unk04);
    BGSLensFlareSpriteDataReadField(reader, unk08);
    BGSLensFlareSpriteDataReadField(reader, unk0C);
    BGSLensFlareSpriteDataReadField(reader, unk10);
    BGSLensFlareSpriteDataReadField(reader, unk14);
    BGSLensFlareSpriteDataReadField(reader, unk18);
    BGSLensFlareSpriteDataReadField(reader, unk1C);
    BGSLensFlareSpriteDataReadField(reader, unk20);
}
