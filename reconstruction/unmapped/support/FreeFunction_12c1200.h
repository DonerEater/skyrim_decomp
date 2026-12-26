// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12c1200, Entry_12c1200, Array_12c1200, Results_12c1200, Owner_12c1200: GUESS(low) STANDIN
// AddEntry, Resize, Callback, data, capacity, unk0C, count, callback00, unk40, limit48, status50, unk54, context58, ids60, results78, unk00, unk08, T, a_self, a_result, a_requestId, a_entries, a_entry, a_newSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct Entry_12c1200
{
    std::uint64_t unk00;         // 00
    std::uint8_t  unk08[0x2A0];  // 08
};
static_assert(sizeof(Entry_12c1200) == 0x2A8, "Entry_12c1200 size");

template <class T>
struct Array_12c1200
{
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
};
static_assert(offsetof(Array_12c1200<Entry_12c1200>, count) == 0x10, "Array_12c1200::count offset");
static_assert(sizeof(Array_12c1200<Entry_12c1200>) == 0x18, "Array_12c1200 size");

struct Results_12c1200 : public Array_12c1200<Entry_12c1200>
{
    bool Resize(std::uint32_t a_newSize);  // external: 0x12c2580
};

struct Owner_12c1200
{
    using Callback = std::function<void(std::uint32_t, std::uint64_t, const Results_12c1200&)>;

    void AddEntry(const Entry_12c1200& a_entry);  // external: 0x12c1440

    Callback                    callback00;  // 00
    std::uint64_t               unk40;       // 40
    std::uint64_t               limit48;     // 48
    std::uint32_t               status50;    // 50
    std::uint32_t               unk54;       // 54
    std::uint64_t               context58;   // 58
    Array_12c1200<std::uint64_t> ids60;      // 60
    Results_12c1200             results78;   // 78
};
static_assert(offsetof(Owner_12c1200, limit48) == 0x48, "Owner_12c1200::limit48 offset");
static_assert(offsetof(Owner_12c1200, status50) == 0x50, "Owner_12c1200::status50 offset");
static_assert(offsetof(Owner_12c1200, context58) == 0x58, "Owner_12c1200::context58 offset");
static_assert(offsetof(Owner_12c1200, ids60) == 0x60, "Owner_12c1200::ids60 offset");
static_assert(offsetof(Owner_12c1200, results78) == 0x78, "Owner_12c1200::results78 offset");

void Function12c1200(Owner_12c1200* a_self, std::uint32_t a_result, std::uint64_t a_requestId, const Array_12c1200<Entry_12c1200>& a_entries);  // compared: 0x12c1200
