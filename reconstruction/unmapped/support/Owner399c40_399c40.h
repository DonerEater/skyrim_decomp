// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner399c40, Source399c40, Entry399c40, Add, Insert, Lookup, a_entry, a_id, a_source, entry, kEntryContext, result, scope, source, text: GUESS(low)
// MemoryContextScope, BSString: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryContextScope.h"
#include "../../bscore/BSString.h"

class Source399c40
{
public:
    void* Lookup(std::uint32_t a_id);  // callee at 0x3d8b10
};

struct Entry399c40
{
    // Looks up the result at once, if there is a source.
    Entry399c40(Source399c40* a_source, std::uint32_t a_id) :
        source(a_source),
        result(nullptr),
        text()
    {
        if (a_source) {
            result = a_source->Lookup(a_id);
        }
    }

    Source399c40* source;  // 00
    void*         result;  // 08
    BSString      text;    // 10
};
static_assert(sizeof(Entry399c40) == 0x20, "Entry399c40 size");

class Owner399c40
{
public:
    void Insert(const Entry399c40& a_entry);  // callee at 0x399d40

    // Adds an entry for a number.
    void Add(Source399c40* a_source, std::uint32_t a_id);  // compared: 0x399c40
};
