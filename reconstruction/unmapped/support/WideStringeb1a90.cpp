// Source exposure: mixed (this project's unit for 0xeb1950; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xeb1a90 WideStringeb1a90::operator=
// CI hash: 0xeb1a90 ??4WideStringeb1a90@@QEAAAEAV0@PEB_W@Z
#include "WideStringeb1a90.h"

// guess: gives the text of the pool.
static inline const wchar_t* FindText(const wchar_t* a_text)
{
    if (a_text) {
        std::uint32_t hash = 0;
        std::uint32_t length = 0;
        const wchar_t* next = a_text;
        int character = *next;
        while (character) {
            if (character >= 'a' && character <= 'z') {
                character -= 0x20;
            }
            hash = (hash >> 8) ^ g_crcTable1a41960[(character ^ hash) & 0xFF];
            hash = (hash >> 8) ^ g_crcTable1a41960[((character >> 8) ^ hash) & 0xFF];
            ++length;
            character = *++next;
        }
        WideEntryeb2cd0* entry = nullptr;
        Functioneb2cd0(&entry, a_text, hash, length);
        return entry->text;
    }
    return nullptr;
}

// guess: takes a text from the pool; two texts that differ in capitals only have the same hash.
WideStringeb1a90& WideStringeb1a90::operator=(const wchar_t* a_text)
{
    const wchar_t* old = data;
    data = FindText(a_text);
    Functioneb2570(&old);
    return *this;
}
