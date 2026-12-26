// Source exposure: mixed (community headers through thirdparty/scaleform/HashTypes_e1fa70.h; the pinned image listing).
// Code origin: original reconstruction from binary analysis; hash table through thirdparty/scaleform/HashTypes_e1fa70.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe1d800 Functione1d800
// Adapted bodies: the members of GHashSetBase, its entries and GHashNode through thirdparty/scaleform/HashTypes_e1fa70.h from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
#include "FreeFunction_e1d800.h"

// Reads the font's 8-bit or 16-bit glyph code table from the stream into the hash table.
void Functione1d800(FontData_e1d800* a_font, Stream_e1d800* a_stream)
{
    a_stream->LogParse_d634c0(g_logFormat_e1d800, a_stream->Tell());

    if (a_font->HasWideCodes()) {
        for (std::size_t i = 0, n = a_font->glyphCount38; i < n; ++i) {
            const std::uint16_t glyphIndex = static_cast<std::uint16_t>(i);
            const std::uint16_t code = a_stream->ReadU16();
            a_font->codeTable48.Add(code, glyphIndex);
        }
    } else {
        for (std::size_t i = 0, n = a_font->glyphCount38; i < n; ++i) {
            const std::uint16_t glyphIndex = static_cast<std::uint16_t>(i);
            const std::uint16_t code = a_stream->ReadU8();
            a_font->codeTable48.Add(code, glyphIndex);
        }
    }
}
