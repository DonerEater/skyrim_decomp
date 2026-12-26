// Source exposure: mixed (the pinned image listing; through GString_e56050.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe626f0 GStream::WriteText
// CI hash: 0xe626f0 ?WriteText@GStream@@QEAAXAEBUGString@@@Z
// Adapted bodies: none
#include "GStream_e626f0.h"

// Writes the length, then every character.
void GStream::WriteText(const GString& a_text)
{
    WriteUInt32(static_cast<std::uint32_t>(a_text.GetLength()));
    for (std::size_t i = 0; i < a_text.GetLength(); i++) {
        WriteUInt8(a_text.GetText()[i]);
    }
}
