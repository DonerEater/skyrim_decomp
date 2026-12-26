// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h, not opened while drafting).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xd4fb80 GFxNamedFont::Release
// 0xd5a280 GFxNamedFont::GFxNamedFont
// CI hash: 0xd4fb80 ?Release@GFxNamedFont@@QEAAXXZ
// CI hash: 0xd5a280 ??0GFxNamedFont@@QEAA@PEAVGFxNamedFontList@@PEAVGFxFontResource@@PEBDIPEAVGFxResource@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxNamedFont_d5a280.h"

// Gives back one reference; the last one deletes the object.
void GFxNamedFont::Release()
{
    if (--refCount == 0) {
        delete this;
    }
}

// Keeps the name only if it differs from the name of the font itself.
GFxNamedFont::GFxNamedFont(GFxNamedFontList* a_list, GFxFontResource* a_font, const char* a_name, std::uint32_t a_flags, GFxResource* a_source) :
    refCount(1),
    list(a_list),
    flags(a_flags),
    unk20(1.0f),
    font(a_font),
    source(a_source)
{
    unk24 = 0.0f;
    unk28 = 0.0f;
    if (a_name && CompareNoCase(a_font->font->GetName(), a_name) != 0) {
        name = a_name;
    }
}
