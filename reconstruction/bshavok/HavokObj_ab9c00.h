// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Result_ab9c00, Pair_ab9c00, Entry_ab9c00, Buffer_ab9c00, Range_ab9c00, HavokObj_ab9c00, hkPopulate_ab9ca0, hkEval_aba580, Functionab9c00, value, unk00, first, second, pair, count, entries, begin, end, a_arg1, a_buf, a_range, a_arg2: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in for a status value returned via hidden pointer.
struct Result_ab9c00
{
    Result_ab9c00() {}

    std::uint8_t value;  // 00
};

// Stand-in for a default-null pointer pair embedded inside Entry_ab9c00.
struct Pair_ab9c00
{
    Pair_ab9c00() : first(nullptr), second(nullptr) {}

    void* first;   // 00
    void* second;  // 08
};
static_assert(sizeof(Pair_ab9c00) == 0x10, "Pair_ab9c00 size");

// Stand-in for a 24-byte stack-allocated entry whose pointer pair defaults to null.
struct Entry_ab9c00
{
    std::uint64_t unk00;  // 00
    Pair_ab9c00   pair;   // 08
};
static_assert(sizeof(Entry_ab9c00) == 0x18, "Entry_ab9c00 size");

// Stand-in for a fixed-capacity buffer holding up to 64 entries and a count.
struct Buffer_ab9c00
{
    Buffer_ab9c00() : count(0) {}

    std::int32_t count;        // 00
    Entry_ab9c00 entries[64];  // 08
};
static_assert(offsetof(Buffer_ab9c00, entries) == 0x08, "entries offset");

// Stand-in for a [begin, end] entry pointer range.
struct Range_ab9c00
{
    Entry_ab9c00* begin;  // 00
    Entry_ab9c00* end;    // 08
};

Result_ab9c00 hkPopulate_ab9ca0(void* a_arg1, Buffer_ab9c00* a_buf);
void*         hkEval_aba580(Range_ab9c00* a_range, void* a_arg2);

// Stand-in namespace class hosting the stack entry-buffer evaluation helper.
class HavokObj_ab9c00
{
public:
    static void* Functionab9c00(void* a_arg1, void* a_arg2);
};
