// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxFontDataCompactedGfxe1a4b0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the name of the constructor whose table holds this function. The accepted view of the class, in GFxFontDataCompactedGfx_e18950.h, has neither the virtual functions nor these members
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, GetGlyphHeight, a_glyphIndex, unk08, stream, unk58, tableOffset, unk60, unitsPerEm: GUESS(low)
// ShapeReader_e1ab30, ByteStream_e1ab30: from unmapped/support/FreeFunction_e1ab30.h, labelled there
#pragma once

#include "../../unmapped/support/FreeFunction_e1ab30.h"

#include <cstddef>
#include <cstdint>

// Font data that is read from one block of memory.
class GFxFontDataCompactedGfxe1a4b0
{
public:
    virtual ~GFxFontDataCompactedGfxe1a4b0();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();  // the matching width function, accepted as the free function Functione1ab30
    // The height of a glyph in the 1024 units of an em square; index -1 has the full height.
    virtual float GetGlyphHeight(std::int32_t a_glyphIndex) const;  // 0B

    std::uint64_t            unk08[9];     // 08
    const ByteStream_e1ab30* stream;       // 50
    std::uint32_t            unk58;        // 58
    std::uint32_t            tableOffset;  // 5C
    std::uint32_t            unk60[9];     // 60
    std::uint32_t            unitsPerEm;   // 84
};
static_assert(offsetof(GFxFontDataCompactedGfxe1a4b0, stream) == 0x50, "stream offset");
static_assert(offsetof(GFxFontDataCompactedGfxe1a4b0, tableOffset) == 0x5C, "tableOffset offset");
static_assert(offsetof(GFxFontDataCompactedGfxe1a4b0, unitsPerEm) == 0x84, "unitsPerEm offset");
