// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing; the prefix test, the plugin table test and the list iterator follow the merged FreeFunction_159a550.cpp, FreeFunction_159a3c0.cpp and TESObjectCELL_2be800.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function159a0a0, Function159a260, a_name: GUESS(low)
// PooledNameList159a0a0, Iterator, at, a_entry, a_other, entries, unk0C, entryCount, unk14, g_listedNames3699bd0: STANDIN GUESS(low); the growable array of pooled strings at 0x3699bd0. The merged Element10a6c0.h and .cpp define it as the BSTArray of bscore/BSTArray_ce0cb0.h, which has no begin, end or empty. The merged unit for 0x159a1b0 declares its first and third member as two separate globals
// empty, begin, end, capacity: GUESS(low); called as the members of BSTArray in CommonLibSSE-NG, on a stand-in class of our own
// StartsWithListedPrefix, IsSameName, a_first, a_second, IsOfficialPluginName, isListed, pooledName, listedName, found, i: GUESS(low)
// BSFixedString, NamePrefixList, gNamePrefixes, gOfficialPluginNames, kOfficialPluginCount, kNotFound: from bscore/BSFixedString.h, FreeFunction_159a550.h and FreeFunction_159a3c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "FreeFunction_159a3c0.h"
#include "FreeFunction_159a550.h"

// An engine array of pooled strings, as far as the two functions read it.
class PooledNameList159a0a0
{
public:
    // A position in the list.
    class Iterator
    {
    public:
        // A position at the given entry, or an empty one.
        explicit Iterator(const BSFixedString* a_entry) : at(a_entry) {}

        // Compares two positions.
        bool operator!=(const Iterator& a_other) const { return at != a_other.at; }

        // The entry at this position.
        const BSFixedString& operator*() const { return *at; }

        // Goes on to the next entry.
        Iterator& operator++()
        {
            ++at;
            return *this;
        }

    private:
        const BSFixedString* at;  // 00
    };

    // Says whether the list has no entries.
    bool empty() const { return entryCount == 0; }

    // The first entry, or an empty position when the list is empty.
    Iterator begin() const { return Iterator(empty() ? nullptr : entries); }

    // The place behind the last entry, or an empty position when the list is empty.
    Iterator end() const { return Iterator(empty() ? nullptr : entries + entryCount); }

    BSFixedString* entries;     // 00
    std::uint32_t  capacity;    // 08
    std::uint32_t  unk0C;       // 0C
    std::uint32_t  entryCount;  // 10
    std::uint32_t  unk14;       // 14
};
static_assert(offsetof(PooledNameList159a0a0, entryCount) == 0x10, "PooledNameList159a0a0::entryCount offset");
static_assert(sizeof(PooledNameList159a0a0) == 0x18, "PooledNameList159a0a0 size");

// A global list of whole names, next to the list of prefixes.
extern PooledNameList159a0a0 g_listedNames3699bd0;  // external: 0x3699bd0

// Says whether the name starts with a listed prefix or is one of the listed names.
bool Function159a0a0(const char* a_name);  // compared: 0x159a0a0

// Says whether the name is an official plugin, starts with a listed prefix or is one of the listed names.
bool Function159a260(const char* a_name);  // compared: 0x159a260
