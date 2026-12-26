// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1013730, Crc32_1013730, Entry_1013730, Iter_1013730, Table_1013730, Compute_ce25f0, GetOccupied, AdvanceToOccupied, Advance, Begin, End, Erase, hash00, key00, value08, next10, cur, end, unk00, capacity04, freeCount08, unk0C, sentinel10, unk18, entries20, a_key, a_cur, a_end, a_it, a_table: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Crc32_1013730
{
    void Compute_ce25f0(std::uint64_t a_key);  // callee at 0xce25f0

    std::uint32_t hash00;  // 00
};

struct Entry_1013730
{
    std::uint64_t  key00;    // 00
    void*          value08;  // 08
    Entry_1013730* next10;   // 10
};
static_assert(sizeof(Entry_1013730) == 0x18, "Entry_1013730 size");

struct Iter_1013730
{
    Iter_1013730(Entry_1013730* a_cur, Entry_1013730* a_end) :
        cur(a_cur),
        end(a_end)
    {}

    static Entry_1013730* GetOccupied(Entry_1013730* a_cur, Entry_1013730* a_end)
    {
        bool found = false;
        while (!found && a_cur < a_end) {
            if (a_cur->next10 != nullptr) {
                found = true;
            } else {
                ++a_cur;
            }
        }
        return a_cur;
    }

    void AdvanceToOccupied()
    {
        cur = GetOccupied(cur, end);
    }

    void Advance()
    {
        do {
            ++cur;
        } while (cur < end && cur->next10 == nullptr);
    }

    Entry_1013730* cur;
    Entry_1013730* end;
};

struct Table_1013730
{
    Iter_1013730 Begin() const
    {
        Entry_1013730* cur = nullptr;
        Entry_1013730* end = nullptr;
        if (entries20 != nullptr) {
            end = entries20 + capacity04;
            cur = Iter_1013730::GetOccupied(entries20, end);
        }
        return Iter_1013730(cur, end);
    }

    Iter_1013730 End() const
    {
        Entry_1013730* const last = entries20 != nullptr ? entries20 + capacity04 : nullptr;
        return Iter_1013730(last, last);
    }

    void Erase(Iter_1013730* a_it)
    {
        Entry_1013730* next = a_it->cur->next10;
        if (next != nullptr) {
            if (next == sentinel10) {
                Crc32_1013730 crc;
                crc.Compute_ce25f0(a_it->cur->key00);
                Entry_1013730* head = &entries20[crc.hash00 & (capacity04 - 1u)];
                if (head != a_it->cur) {
                    Entry_1013730* prev = head;
                    while (prev->next10 != a_it->cur) {
                        prev = prev->next10;
                    }
                    prev->next10 = sentinel10;
                }
                next = a_it->cur++;
            } else {
                a_it->cur->key00 = next->key00;
                a_it->cur->value08 = next->value08;
                a_it->cur->next10 = next->next10;
                if (next < a_it->cur) {
                    ++a_it->cur;
                }
            }
            next->next10 = nullptr;
            ++freeCount08;
        }
        a_it->AdvanceToOccupied();
    }

    std::uint32_t  unk00;       // 00
    std::uint32_t  capacity04;  // 04
    std::uint32_t  freeCount08; // 08
    std::uint32_t  unk0C;       // 0C
    Entry_1013730* sentinel10;  // 10
    std::uint64_t  unk18;       // 18
    Entry_1013730* entries20;   // 20
};
static_assert(offsetof(Table_1013730, capacity04) == 0x04, "Table_1013730::capacity04 offset");
static_assert(offsetof(Table_1013730, freeCount08) == 0x08, "Table_1013730::freeCount08 offset");
static_assert(offsetof(Table_1013730, sentinel10) == 0x10, "Table_1013730::sentinel10 offset");
static_assert(offsetof(Table_1013730, entries20) == 0x20, "Table_1013730::entries20 offset");

void Function1013730(Table_1013730* a_table);  // compared: 0x1013730
