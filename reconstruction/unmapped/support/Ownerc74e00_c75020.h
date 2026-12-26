// Source exposure: mixed (the pinned image listing; through hkArray.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations; names from the 2013 linker map).
// Code origin: Stamped as a twin of 0xc59ca0 (unmapped/support/Ownerc59c40_c59ca0): source copied, the class names replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkSerializeMultiMap_c75020, insert: SYMBOLS(tesv-2013-map) STANDIN; the map has insert and getFreeIndex of several hkSerializeMultiMap classes with this layout, and which one this address belongs to is not known
// hkSerializeMultiMap_c75020::indexMap, a_key, a_value: GUESS(low)
#pragma once

#include "Ownerc59c40_c59ca0.h"
#include "Ownerc74e00_c74e00.h"

// Keeps any number of values per key: the map gives a key's first slot, and the slots link the rest.
// Ownerc74e00 declares the map's two words as unk10 and unk18, so this class adds the view of them as a map.
class hkSerializeMultiMap_c75020 : public Ownerc74e00
{
public:
    // Files a_value under a_key, ahead of the values already there; returns 1 for a new key, otherwise 0.
    std::int32_t insert(std::uint64_t a_key, const std::int32_t& a_value);  // compared: 0xc75020

private:
    hkMap_c59ca0& indexMap() { return reinterpret_cast<hkMap_c59ca0&>(unk10); }
};
static_assert(offsetof(Ownerc74e00, unk10) == 0x10, "the index map's offset");
static_assert(sizeof(hkSerializeMultiMap_c75020) == 0x28, "hkSerializeMultiMap_c75020 size");
