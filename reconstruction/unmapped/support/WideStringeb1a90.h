// Source exposure: mixed (this project's unit for 0xeb1950; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// WideEntryeb2cd0, WideStringeb1a90: GUESS(low) STANDIN
// unk00, text, g_crcTable1a41960, Functioneb2cd0, a_entry, a_text, a_hash, a_length, Functioneb2570, data, old, hash, length, next, character, entry, FindText: GUESS(low)
#pragma once

#include <cstdint>

// guess: an entry of the pool of texts with wide characters; the text follows the head.
struct WideEntryeb2cd0
{
    std::uint64_t unk00[3];  // 00
    wchar_t       text[1];   // 18
};

extern const std::uint16_t g_crcTable1a41960[256];

void Functioneb2cd0(WideEntryeb2cd0** a_entry, const wchar_t* a_text, std::uint32_t a_hash, std::uint32_t a_length);

class WideStringeb1a90
{
public:
    WideStringeb1a90& operator=(const wchar_t* a_text);

    // guess: lets go of a text.
    static void Functioneb2570(const wchar_t** a_text);

    const wchar_t* data;  // 00
};
