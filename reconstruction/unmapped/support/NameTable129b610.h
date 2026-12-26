// Source exposure: mixed (the pinned image listing; CrashLogger names; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString129b610: declared and labelled in bscore/BSFixedString129b610.h
// NameTable129b610, NameRecord129b610, NamePair129b610, NameTable129b610::Clear, NameTable129b610::Find, NameTable129b610::FindFirst, NameTable129b610::FindKey, ElementArray129b610, ElementArray129b610::Size, ElementArray129b610::Items, ElementArray129b610::operator[], a_index, text, key, first, second, unk10, names, records, a_first, a_second, a_out, a_name: GUESS(low) STANDIN
// Request129c100, Request129c100::Wait: GUESS(low) STANDIN; declared in Request129c100.h
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/BSTArray.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSFixedString129b610.h"
#include "../../bscore/BSTArray.h"
#include "Request129c100.h"

// Two names that belong together.
struct NamePair129b610
{
    BSFixedString129b610 first;   // 00
    BSFixedString129b610 second;  // 08
    std::uint32_t        unk10;   // 10
};

// A key and its two names.
struct NameRecord129b610
{
    BSFixedString129b610 key;    // 00
    NamePair129b610      names;  // 08
};
static_assert(sizeof(NameRecord129b610) == 0x20, "NameRecord129b610 size");

// The engine's array with access to its elements.
template <class T>
class ElementArray129b610 : public BSTArray<T>
{
public:
    std::uint32_t Size() const { return this->size; }
    T* Items() const { return static_cast<T*>(this->data); }
    T operator[](std::uint32_t a_index) const { return Items()[a_index]; }
};

// A list of names that a request fills. Every use waits for the request first.
class NameTable129b610 : public Request129c100
{
public:
    ~NameTable129b610();

    // Puts the first name of the record whose second name is a_second into a_out; false when there is none.
    bool FindFirst(const char* a_second, BSFixedString129b610& a_out);

    // Puts the key of the record whose first name is a_first into a_out; false when there is none.
    bool FindKey(const char* a_first, BSFixedString129b610& a_out);

private:
    // Deletes all records.
    void Clear()
    {
        Wait();
        for (std::uint32_t i = 0; i < records.Size(); ++i)
        {
            delete records[i];
        }
        records.Clear();
    }

    // Returns the record with the given first name; null when there is none or the request failed.
    NameRecord129b610* Find(const char* a_first)
    {
        NameRecord129b610* found = nullptr;
        if (Wait() == 0 && a_first && std::strlen(a_first) != 0)
        {
            for (std::uint32_t i = 0; i < records.Size(); ++i)
            {
                if (records[i]->names.first == a_first)
                {
                    found = records[i];
                    break;
                }
            }
        }
        return found;
    }

    ElementArray129b610<NameRecord129b610*> records;  // 18
};
static_assert(sizeof(NameTable129b610) == 0x30, "NameTable129b610 size");
