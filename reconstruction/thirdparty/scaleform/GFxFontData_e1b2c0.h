// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// GFxFontData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the function stands in the same table as the merged GetCharValue and GetGlyphShape
// GFxFontData::Functione1b2c0, FontCodeTable, FontCodeTable::entryCount, FontCodeHash, FontCodeHash::GetSize, FontCodeHash::table, codeTable, unk00: GUESS(low) STANDIN; partial views, the merged GFxFontData_e1a190.h describes the entries of the table
#pragma once

#include <cstddef>
#include <cstdint>

struct FontCodeTable
{
    std::uint64_t entryCount;  // 00
};

struct FontCodeHash
{
    // Returns the number of entries; a hash without a table has none.
    std::uint64_t GetSize() const { return table == nullptr ? 0 : table->entryCount; }

    FontCodeTable* table;  // 00
};

class GFxFontData
{
public:
    bool Functione1b2c0() const;  // compared: 0xe1b2c0

    std::uint8_t unk00[0x48];  // 00
    FontCodeHash codeTable;    // 48
};
static_assert(offsetof(GFxFontData, codeTable) == 0x48, "GFxFontData::codeTable offset");
