// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling, the anonymous sibling's array body, the 2013 map's symbol names, community headers and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NamedCallbacks1599ca0, AddFirst, AddSecond, firstNames, onFirstAdded, secondNames, onSecondAdded, NameSet1599ca0, Contains, First, End, NamePosition1599ca0, name, gFileFinder33016a0, a_name, a_other, item, unk000: GUESS(low) STANDIN; the owner class is unknown
// FileFinder, _AddPath: declared in FileFinder_eb3b10.h, labelled there
// BSFixedString, BSTArray, BSTArrayHeapAllocator: declared in the included headers, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray_3aa130.h"
#include "FileFinder_eb3b10.h"

extern FileFinder* gFileFinder33016a0;  // data at 0x33016a0

// A position in a list of names.
class NamePosition1599ca0
{
public:
    explicit NamePosition1599ca0(BSFixedString* a_name) : name(a_name) {}

    bool operator!=(NamePosition1599ca0 a_other) const { return name != a_other.name; }

    NamePosition1599ca0& operator++()
    {
        ++name;
        return *this;
    }

    const BSFixedString& operator*() const { return *name; }

private:
    BSFixedString* name;
};

// A list of names that holds each name once.
class NameSet1599ca0 : public BSTArray<BSFixedString, BSTArrayHeapAllocator>
{
public:
    // Names are pooled, so equal names have equal pointers.
    bool Contains(const BSFixedString& a_name)
    {
        for (NamePosition1599ca0 item = First(); item != End(); ++item) {
            if ((*item).value == a_name.value) {
                return true;
            }
        }
        return false;
    }

private:
    // The first name, or null when the list is empty.
    NamePosition1599ca0 First()
    {
        if (iSize == 0) {
            return NamePosition1599ca0(nullptr);
        }
        return NamePosition1599ca0(static_cast<BSFixedString*>(QBuffer()));
    }

    // Behind the last name, or null when the list is empty.
    NamePosition1599ca0 End()
    {
        if (iSize == 0) {
            return NamePosition1599ca0(nullptr);
        }
        return NamePosition1599ca0(static_cast<BSFixedString*>(QBuffer()) + iSize);
    }
};

// Two lists of names, each with a function to call for every new name. The names of the first list are folder paths, as
// they also go to the file finder.
class NamedCallbacks1599ca0
{
public:
    void AddFirst(const char* a_name);   // compared: 0x1599ca0
    void AddSecond(const char* a_name);  // compared: 0x1599da0

private:
    std::uint8_t   unk000[0x698];               // 000
    NameSet1599ca0 firstNames;                  // 698
    void (*onFirstAdded)(const char* a_name);   // 6B0
    NameSet1599ca0 secondNames;                 // 6B8
    void (*onSecondAdded)(const char* a_name);  // 6D0
};
static_assert(sizeof(NamedCallbacks1599ca0) == 0x6D8, "NamedCallbacks1599ca0 must match the image layout");
