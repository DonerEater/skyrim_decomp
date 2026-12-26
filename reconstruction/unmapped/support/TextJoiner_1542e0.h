// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSString1542e0, TextItem148b40, TextJoiner_1542e0: GUESS(low) STANDIN
// FreeText, a_text, data, size, capacity, text, Length, c_str, Function1497e0, Function148b40, a_unk2, a_unk3, Visit, a_item, unk00, unk18, unk20, hasText, itemText, g_emptyText1b58020, g_itemSeparator1b584c4: GUESS(low)
#pragma once

#include "bscore/MemoryManager.h"

#include <cstdint>
#include <cstring>

// noexcept: the exception data of 0x1542e0 has a terminate state, and it covers the free only
inline void FreeText(char* a_text) noexcept
{
    MemoryManager::Instance().Deallocate(a_text, false);
}

extern const char g_emptyText1b58020[];      // data at 0x1b58020, an empty text
extern const char g_itemSeparator1b584c4[];  // data at 0x1b584c4

class BSString1542e0
{
public:
    BSString1542e0() :
        data(nullptr),
        size(0),
        capacity(0)
    {
    }
    ~BSString1542e0()
    {
        char* const text = data;
        if (text) {
            FreeText(text);
        }
    }

    std::uint32_t Length() const
    {
        if (size == 0xFFFF) {
            return static_cast<std::uint32_t>(std::strlen(data));
        }
        return size;
    }
    const char* c_str() const { return data ? data : g_emptyText1b58020; }

    void Function1497e0(const char* a_text);

    char* data;              // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};

class TextItem148b40
{
public:
    void Function148b40(BSString1542e0* a_text, void* a_unk2, void* a_unk3);
};

// guess: joins the texts of the items it is shown.
class TextJoiner_1542e0
{
public:
    std::uint32_t Visit(TextItem148b40* a_item);

    std::uint64_t unk00[2];  // 00
    BSString1542e0* text;    // 10
    void* unk18;             // 18
    void* unk20;             // 20
    bool hasText;            // 28
};
