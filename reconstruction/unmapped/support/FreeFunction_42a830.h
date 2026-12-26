// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner42a830, Entry42a830, TableBase42a830, Table42a830, DestroyOwner42b430, DestroyKey42edd0, FreeStorage42c720: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner42a830;

// noexcept: target 0x42a830 has no unwind state around this call.
void DestroyOwner42b430(Owner42a830* a_owner, std::uint32_t a_options) noexcept;  // 0x42b430
// noexcept: target 0x42a830 has no unwind state around this call.
void DestroyKey42edd0(Owner42a830* a_key, Owner42a830* const& a_ref) noexcept;  // 0x42edd0
void FreeStorage42c720(void* a_memory);  // 0x42c720

struct Entry42a830
{
    Owner42a830* key;   // 00
    Entry42a830* next;  // 08
};
static_assert(sizeof(Entry42a830) == 0x10, "Entry42a830 size");

struct TableBase42a830
{
    // 0x42a830 inlined storage release
    void ReleaseEntries()
    {
        FreeStorage42c720(entries28);
    }

    template <class Visitor>
    void ClearEachImpl(Visitor& a_visit, bool a_release)
    {
        Entry42a830* entry = entries28;
        if (entry != nullptr) {
            std::uint32_t left = capacity0C;
            while (left-- != 0) {
                if (entry->next != nullptr) {
                    a_visit(entry);
                    entry->next = nullptr;
                }
                ++entry;
            }
            if (a_release) {
                ReleaseEntries();
                entries28 = nullptr;
                capacity0C = 0;
            }
        } else {
            capacity0C = 0;
        }
        freeCount10 = capacity0C;
        lastFree14 = capacity0C;
    }

    // 0x42a830 inlined base destructor
    ~TableBase42a830()
    {
        struct KeyDestroyer
        {
            void operator()(Entry42a830* a_entry) const
            {
                Owner42a830* temp = a_entry->key;
                DestroyKey42edd0(temp, temp);
            }
        };
        KeyDestroyer destroyer;
        ClearEachImpl(destroyer, true);
    }

    std::uint8_t  unk00[0x0C];  // 00
    std::uint32_t capacity0C;   // 0C
    std::uint32_t freeCount10;  // 10
    std::uint32_t lastFree14;   // 14
    std::uint8_t  unk18[0x10];  // 18
    Entry42a830*  entries28;    // 28
};
static_assert(offsetof(TableBase42a830, capacity0C) == 0x0C, "TableBase42a830::capacity0C offset");
static_assert(offsetof(TableBase42a830, freeCount10) == 0x10, "TableBase42a830::freeCount10 offset");
static_assert(offsetof(TableBase42a830, lastFree14) == 0x14, "TableBase42a830::lastFree14 offset");
static_assert(offsetof(TableBase42a830, entries28) == 0x28, "TableBase42a830::entries28 offset");

struct Table42a830 : TableBase42a830
{
    ~Table42a830();  // compared: 0x42a830
};
