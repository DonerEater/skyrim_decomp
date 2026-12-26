// Source exposure: mixed (the pinned image listing; community headers through bscore/BSString.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Lock5f7140, Guard5f7140, EnterCriticalSection, LeaveCriticalSection: declared in unmapped/support/FreeFunction_5f7140.h
// EntryService5f5fe0, EntryList5f7450, Entry5f5fe0, EntryText5f5fe0, SetText, SetText5f7450, Find, Set, EntryText5f5fe0::operator=: GUESS(low) STANDIN; the service is the object the global at 0x32049c0 points to
// unk00, text, key, unk38, next, first, unk08, lock, entries, a_key, a_text, a_length: GUESS(low)
// BSString: declared in bscore/BSString.h, labelled there; it leaves out the function at 0x10d710
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSString.h"
#include "FreeFunction_5f7140.h"

// The engine's string with the function that copies a text into it.
class EntryText5f5fe0 : public BSString
{
public:
    EntryText5f5fe0& operator=(const char* a_text)
    {
        Set(a_text, 0);
        return *this;
    }

    // Copies a text; a length of zero takes all of it.
    bool Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710
};
static_assert(sizeof(EntryText5f5fe0) == 0x10, "text size");

// One entry: a text under a key.
struct Entry5f5fe0
{
    std::uint8_t    unk00[0x20];  // 00
    EntryText5f5fe0 text;         // 20
    const void*     key;          // 30
    std::uint8_t    unk38[0x10];  // 38
    Entry5f5fe0*    next;         // 48
};
static_assert(offsetof(Entry5f5fe0, next) == 0x48, "next offset");

// A list of entries that several threads use.
class EntryList5f7450
{
public:
    void SetText5f7450(const void* a_key, const char* a_text);

    // The entry with this key, or null.
    Entry5f5fe0* Find(const void* a_key) const
    {
        for (Entry5f5fe0* entry = first; entry; entry = entry->next)
        {
            if (entry->key == a_key)
            {
                return entry;
            }
        }
        return nullptr;
    }

    Entry5f5fe0*  first;  // 00
    std::uint64_t unk08;  // 08
    Lock5f7140    lock;   // 10
};
static_assert(offsetof(EntryList5f7450, lock) == 0x10, "lock offset");

// The service that owns the list.
class EntryService5f5fe0
{
public:
    void SetText(const void* a_key, const char* a_text);

    std::uint64_t   unk00;    // 00
    EntryList5f7450 entries;  // 08
};
