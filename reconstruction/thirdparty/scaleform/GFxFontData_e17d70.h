// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the included header thirdparty/scaleform/GFxTextKeyMap_d8dd10.h, labelled there; the header thirdparty/scaleform/GFxFontData_e1aa40.h, cited in the labels, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// GFxFontData_e17d70: GUESS(low) CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view of GFxFontData (thirdparty/scaleform/GFxFontData_e1aa40.h), which lacks the bases and the constructor; the table that this constructor stores holds functions that CrashLogger gives to the class
// glyphShapes, codeTable: GUESS(low); the names repository units 0xe1aa40 and 0xe1a190 give the members at these offsets
// FontBasee17d70, unk10, unk18, unk20, unk28, unk50, unk58, unk60, unk68: GUESS(low)
// GRefCountImplCore, GArrayHeader: from thirdparty/scaleform/GFxTextKeyMap_d8dd10.h, labelled there
// std::uint64_t: the standard library's own names
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxTextKeyMap_d8dd10.h"

// guess: what the fonts have in common. Its table has more slots than the destructor; they are not declared, here and in
// the class below.
class FontBasee17d70 : public GRefCountImplCore
{
public:
    // Both members start at zero.
    FontBasee17d70() : unk10(0), unk18(0) {}
    ~FontBasee17d70() override;

    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(FontBasee17d70) == 0x20, "FontBasee17d70 size");

// guess: the shapes and the tables of a font.
class GFxFontData_e17d70 : public FontBasee17d70
{
public:
    // Starts with an empty glyphShapes and every other member at zero.
    GFxFontData_e17d70();  // compared: 0xe17d70
    ~GFxFontData_e17d70() override;

    std::uint64_t unk20;        // 20
    std::uint64_t unk28;        // 28
    GArrayHeader  glyphShapes;  // 30
    void*         codeTable;    // 48
    std::uint64_t unk50;        // 50
    std::uint64_t unk58;        // 58
    std::uint64_t unk60;        // 60
    std::uint64_t unk68;        // 68
};
static_assert(offsetof(GFxFontData_e17d70, glyphShapes) == 0x30, "GFxFontData_e17d70::glyphShapes offset");
static_assert(offsetof(GFxFontData_e17d70, codeTable) == 0x48, "GFxFontData_e17d70::codeTable offset");
static_assert(sizeof(GFxFontData_e17d70) == 0x70, "GFxFontData_e17d70 size");
