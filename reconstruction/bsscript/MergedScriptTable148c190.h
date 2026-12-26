// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling decompilation code; names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426e0000_7_f4.cpp:12 (the function that collects the scripts of a table) (CC0-1.0)
// Adapted bodies: MergedScriptTable148c190::begin, MergedScriptIterator148c190::operator++
// BSContainer, ForEachResult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MergedBoundScript: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScript, BoundScript, DiffType, kDiffNone, kDiffAdded, kDiffChanged, kDiffRemoved, refCount, pointer, GetDiffType, keepRemoved, script, next, entry, entries, capacity, childScript, parentScript, begin: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Stop, Continue, BoundScriptPtr, a_other, MergedScriptCollector148c190, scripts, MergedScriptEntry148c190, name, MergedScriptIterator148c190, a_entry, a_last, MergedScriptTable148c190, end, Collect, a_collector, unk00, freeCount, lastFree, sentinel, unk18, last: GUESS(low)
#pragma once

#include "../bscore/BSFixedString.h"
#include "../bscore/BSTArray_ce0a20.h"
#include "../leaves/ScopedCtx_147420.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace BSContainer
{
    // Whether a walk over a container goes on.
    enum class ForEachResult : unsigned int
    {
        Stop,
        Continue
    };
}

namespace BSScript
{
    // A script and the values its properties start with.
    class BoundScript
    {
    public:
        // How a script differs from the one it is based on.
        enum DiffType
        {
            kDiffNone,
            kDiffAdded,
            kDiffChanged,
            kDiffRemoved,
        };

        // volatile: changed only through the interlocked intrinsics
        volatile long refCount;  // 00
    };

    // Holds one reference to a script. Its destructor, which gives the reference back, is left out: nothing here destroys one.
    class BoundScriptPtr
    {
    public:
        BoundScriptPtr(const BoundScriptPtr& a_other) : pointer(a_other.pointer)
        {
            if (a_other.pointer) {
                // The count is shared across threads.
                _InterlockedIncrement(&a_other.pointer->refCount);
            }
        }

        BoundScript* pointer;  // 00
    };

    // A script together with the one it is based on.
    class MergedBoundScript
    {
    public:
        BoundScript::DiffType GetDiffType() const;  // callee at 0x1498c10

        BoundScriptPtr childScript;   // 00
        BoundScriptPtr parentScript;  // 08
    };
    static_assert(sizeof(MergedBoundScript) == 0x10, "BSScript::MergedBoundScript size");
}

// Collects the scripts of a table in a list.
struct MergedScriptCollector148c190
{
    BSTArray<BSScript::MergedBoundScript, BSScrapArrayAllocator>* scripts;      // 00
    bool                                                          keepRemoved;  // 08; removed scripts are collected too
};

// One place of the table. It is free while next is null.
struct MergedScriptEntry148c190
{
    BSFixedString               name;    // 00
    BSScript::MergedBoundScript script;  // 08
    MergedScriptEntry148c190*   next;    // 18
};
static_assert(sizeof(MergedScriptEntry148c190) == 0x20, "MergedScriptEntry148c190 size");

// A place in the table. It passes over the free ones.
class MergedScriptIterator148c190
{
public:
    MergedScriptIterator148c190(MergedScriptEntry148c190* a_entry, MergedScriptEntry148c190* a_last) : entry(a_entry), last(a_last) {}

    MergedScriptEntry148c190& operator*() const { return *entry; }

    MergedScriptIterator148c190& operator++()
    {
        do {
            ++entry;
        } while (entry < last && !entry->next);
        return *this;
    }

    bool operator!=(const MergedScriptIterator148c190& a_other) const { return entry != a_other.entry; }

    MergedScriptEntry148c190* entry;  // 00
    MergedScriptEntry148c190* last;   // 08
};

// The scripts of an object, by name.
class MergedScriptTable148c190
{
public:
    MergedScriptIterator148c190 begin() const
    {
        MergedScriptEntry148c190* entry = nullptr;
        MergedScriptEntry148c190* last = nullptr;
        if (entries) {
            last = entries + capacity;
            bool found = false;
            entry = entries;
            while (!found && entry < last) {
                if (entry->next) {
                    found = true;
                } else {
                    ++entry;
                }
            }
        }
        return MergedScriptIterator148c190(entry, last);
    }
    MergedScriptIterator148c190 end() const
    {
        MergedScriptEntry148c190* const last = entries ? entries + capacity : nullptr;
        return MergedScriptIterator148c190(last, last);
    }

    // Adds every script to the collector's list. Removed ones are left out unless it keeps them. The result is always Continue.
    BSContainer::ForEachResult Collect(MergedScriptCollector148c190& a_collector);  // compared: 0x148c190

    std::uint32_t             unk00;      // 00
    std::uint32_t             capacity;   // 04
    std::uint32_t             freeCount;  // 08
    std::uint32_t             lastFree;   // 0C
    MergedScriptEntry148c190* sentinel;   // 10
    std::uint64_t             unk18;      // 18
    MergedScriptEntry148c190* entries;    // 20
};
static_assert(offsetof(MergedScriptTable148c190, entries) == 0x20, "MergedScriptTable148c190::entries offset");
