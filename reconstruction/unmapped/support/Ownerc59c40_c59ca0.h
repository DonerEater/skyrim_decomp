// Source exposure: mixed (the pinned image listing; through hkArray.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations; names from the 2013 linker map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkSerializeMultiMap_c59ca0, insert: SYMBOLS(tesv-2013-map) STANDIN; the map has insert and getFreeIndex of several hkSerializeMultiMap classes with this layout, and which one this address belongs to is not known
// hkSerializeMultiMap_c59ca0::indexMap, a_key, a_value, a_default, a_allocator: GUESS(low)
// hkMap_c59ca0, getWithDefault, hkMap_c59ca0::insert: SYMBOLS(tesv-2013-map) STANDIN; members of hkMapBase there, for 64-bit keys and values
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkContainerHeapAllocator.h"
#include "Ownerc59c40_c59c40.h"
#include "hkMapBase_aa6b10.h"

// The hash map of hkMapBase_aa6b10.h, which lacks these two functions.
class hkMap_c59ca0 : public hkMapBase_aa6b10
{
public:
    // Returns the value stored under a_key, or a_default without one.
    std::uint64_t getWithDefault(std::uint64_t a_key, std::uint64_t a_default) const;  // callee at 0xaa6960, declared only

    // Stores a_value under a_key; returns 1 for a new key and 0 when it replaces a value.
    std::int32_t insert(hkMemoryAllocator& a_allocator, std::uint64_t a_key, std::uint64_t a_value);  // callee at 0xaa6a60, declared only
};
static_assert(sizeof(hkMap_c59ca0) == 0x10, "hkMap_c59ca0 size");

// Keeps any number of values per key: the map gives a key's first slot, and the slots link the rest.
// Ownerc59c40 declares the map's two words as unk10 and unk18, so this class adds the view of them as a map.
class hkSerializeMultiMap_c59ca0 : public Ownerc59c40
{
public:
    // Files a_value under a_key, ahead of the values already there; returns 1 for a new key, otherwise 0.
    std::int32_t insert(std::uint64_t a_key, const std::int32_t& a_value);  // compared: 0xc59ca0

private:
    hkMap_c59ca0& indexMap() { return reinterpret_cast<hkMap_c59ca0&>(unk10); }
};
static_assert(offsetof(Ownerc59c40, unk10) == 0x10, "the index map's offset");
static_assert(sizeof(hkSerializeMultiMap_c59ca0) == 0x28, "hkSerializeMultiMap_c59ca0 size");
