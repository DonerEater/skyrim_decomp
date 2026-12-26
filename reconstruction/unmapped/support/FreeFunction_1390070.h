// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_1390070, Table_1390070, lowKeys, highKeys, inlineStorage, MoveTable_13916e0_1390070, DestroyTable_1390c40_1390070, id0, id1, id2, value, table, Function1390070: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Table_1390070;

extern "C" void MoveTable_13916e0_1390070(Table_1390070* destination, Table_1390070* source);
extern "C" void DestroyTable_1390c40_1390070(Table_1390070* table);

struct Table_1390070
{
    __m128i lowKeys;
    __m128i highKeys;
    std::uint8_t inlineStorage[0x100];

    Table_1390070()
    {
        // Clear the first key block.
        lowKeys = _mm_setzero_si128();
        // Clear the second key block.
        highKeys = _mm_set1_epi32(0);
    }

    ~Table_1390070() { DestroyTable_1390c40_1390070(this); }

    Table_1390070& operator=(Table_1390070&& other)
    {
        MoveTable_13916e0_1390070(this, &other);
        return *this;
    }
};

struct Entry_1390070
{
    std::uint16_t id0;
    std::uint16_t id1;
    std::uint16_t id2;
    std::uint64_t value;
    Table_1390070 table;

    Entry_1390070(Entry_1390070&& other)
        : id0(other.id0), id1(other.id1), id2(other.id2), value(other.value)
    {
        table = static_cast<Table_1390070&&>(other.table);
    }

    Entry_1390070& operator=(Entry_1390070&& other)
    {
        id0 = other.id0;
        id1 = other.id1;
        id2 = other.id2;
        value = other.value;
        table = static_cast<Table_1390070&&>(other.table);
        return *this;
    }
};

void Function1390070(Entry_1390070& first, Entry_1390070& second);
