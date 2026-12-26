// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TextMap_ac4750, Iterator, IteratorTag, unk08, unk10, GetIterator, IsValid, GetKey, GetNext, Clear, HasElement, a_iterator, a_result, unk00: GUESS(low); the first functions are named as in the merged bshavok/ClassRegistryMap_b2e110.h
// Functionaa5e30, a_text, a_allocator: GUESS(low); it is called on every key with the allocator of the containers. guess: it frees the text
// FreeKeys_ac4750, Tagac4750, Tagabe6d0, Tag, TextMapOwner_ac4750, map, a_owner, key: GUESS(low)
// hkBool, hkMemoryAllocator, hkContainerHeapAllocator: from the headers of bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// A hash map whose keys are texts that it owns. The merged headers that declare these functions use other types.
class TextMap_ac4750
{
public:
    using Iterator = struct IteratorTag*;

    Iterator GetIterator() const;                                   // callee at 0xab59a0
    void     IsValid(hkBool& a_result, Iterator a_iterator) const;  // callee at 0xab5ce0
    char*    GetKey(Iterator a_iterator) const;                     // callee at 0xab59d0
    Iterator GetNext(Iterator a_iterator) const;                    // callee at 0xab59e0
    void     Clear();                                               // callee at 0xab5710

    // The answer as a plain truth value.
    bool HasElement(Iterator a_iterator) const
    {
        hkBool isValid;
        IsValid(isValid, a_iterator);
        return isValid;
    }

    void*         unk00;  // 00
    std::uint64_t unk08;  // 08
};

void Functionaa5e30(char* a_text, hkMemoryAllocator& a_allocator);  // callee at 0xaa5e30

// The storage of the map and one more word, as in CacheMap_abe600 of the merged hkTrackerTypeTreeCache_abe600.h, whose map
// of names is ended with 0xabe6d0, and in Map_b32080 of the merged ArrayOwner_b32080.h.
struct TextMapOwner_ac4750
{
    TextMap_ac4750 map;    // 00
    std::uint64_t  unk10;  // 10
};
static_assert(sizeof(TextMapOwner_ac4750) == 0x18, "TextMapOwner_ac4750 size");

// The image has two copies of the function that frees the keys. guess: they were made for two map types; the tags stand
// for these.
struct Tagac4750;
struct Tagabe6d0;

template <class Tag>
void FreeKeys_ac4750(TextMapOwner_ac4750* a_owner);  // compared: 0xac4750 and 0xabe6d0
