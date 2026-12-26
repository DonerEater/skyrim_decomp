// Source exposure: mixed (community declarations through the included headers, and sibling source through NiPointer.h; the pinned image listing).
// Code origin: the compared function is the array destructor template of reconstruction/bscore/BSTArray_585690.h instantiated here; the element types are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArray::~BSTArray, NiPointer, NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Group5e1a20, Entry5e1a20, DetachingPointer5e1a20, unk00, unk08, unk10, unk18, entries, _ptr: GUESS(low) STANDIN; only the sizes and the released members are known
#pragma once

#include "BSTArray_585690.h"
#include "../gamebryo/nimain/NiPointer.h"
#include <cstddef>
#include <cstdint>

// The array template, defined in BSTArray_585690.h.
template <class T>
class BSTArray;

// A counted pointer that is left empty once it has released its object.
struct DetachingPointer5e1a20
{
    // Releases the object, if there is one, and empties the pointer.
    ~DetachingPointer5e1a20()
    {
        if (_ptr) {
            _ptr->DecRefCount();
            _ptr = nullptr;
        }
    }

    NiRefObject* _ptr;  // 00
};

// One element of an inner array.
struct Entry5e1a20
{
    DetachingPointer5e1a20 unk00;  // 00
    std::uint64_t          unk08;  // 08
    DetachingPointer5e1a20 unk10;  // 10
    std::uint64_t          unk18;  // 18
};
static_assert(sizeof(Entry5e1a20) == 0x20, "Entry5e1a20 size");

// One element of the outer array.
struct Group5e1a20
{
    NiPointer<NiRefObject> unk00;    // 00
    BSTArray<Entry5e1a20>  entries;  // 08
};
static_assert(sizeof(Group5e1a20) == 0x20, "Group5e1a20 size");
