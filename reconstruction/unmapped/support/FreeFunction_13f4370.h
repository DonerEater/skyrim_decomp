// Source exposure: mixed (CreateCollectionRequest_134e620.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Block13f4370, first, last, limit, Pieces13f4370, Clear, block, count, inPlace, unk16C0, Record13f4370, Destroy, a_record, head, detail, pieces, Function13f4370, a_first, a_last: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "CreateCollectionRequest_134e620.h"

// The memory part of the entries.
struct Block13f4370
{
    ~Block13f4370() { Tidy(); }

    void Tidy();  // callee at 0x1273e60

    void* first;  // 00
    void* last;   // 08
    void* limit;  // 10
};

// Up to four entries that are kept in place until they no longer fit.
struct Pieces13f4370
{
    ~Pieces13f4370() { Clear(); }

    // noexcept: the exception data has no state for this call.
    void Clear() noexcept;  // callee at 0x1404510

    Block13f4370  block;          // 0000
    std::uint64_t count;          // 0018
    std::uint64_t inPlace[4][0xB5];  // 0020, four entries of 0x5A8 bytes
    std::uint64_t unk16C0;           // 16C0
};
static_assert(sizeof(Pieces13f4370) == 0x16C8, "Pieces13f4370 size");

// A collection with its entries. The merged bnet::Mods::Collection (CreateCollectionRequest_134e620.h) is the same record, but its
// array of entries is declared there without the destructor that this function runs.
struct Record13f4370
{
    // Destroys the record. Null is allowed.
    static void Destroy(Record13f4370* a_record)
    {
        if (a_record) {
            a_record->~Record13f4370();
        }
    }

    Collection_134e120 head;    // 0000
    CollectionEntry    detail;  // 0ED0
    Pieces13f4370      pieces;  // 1478
};
static_assert(offsetof(Record13f4370, pieces) == 0x1478, "Record13f4370::pieces offset");
static_assert(sizeof(Record13f4370) == 0x2B40, "Record13f4370 size");

void Function13f4370(Record13f4370* a_first, Record13f4370* a_last);  // compared: 0x13f4370
