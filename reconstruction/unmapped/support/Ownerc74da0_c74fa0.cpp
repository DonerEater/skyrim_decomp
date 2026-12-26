// Source exposure: mixed (the pinned image listing; through hkArray.h and hkContainerHeapAllocator.h, CommonLibSSE-NG declarations; names from the 2013 linker map).
// Code origin: Stamped as a twin of 0xc59ca0 (unmapped/support/Ownerc59c40_c59ca0): source copied, the class names replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc74fa0 hkSerializeMultiMap_c74fa0::insert
// CI hash: 0xc74fa0 ?insert@hkSerializeMultiMap_c74fa0@@QEAAH_KAEBH@Z
// Adapted bodies: the compared body, from its twin 0xc59ca0 (unmapped/support/Ownerc59c40_c59ca0)
#include "Ownerc74da0_c74fa0.h"

// Files a_value under a_key, ahead of the values already there; returns 1 for a new key, otherwise 0.
std::int32_t hkSerializeMultiMap_c74fa0::insert(std::uint64_t a_key, const std::int32_t& a_value)
{
    const std::int32_t head = static_cast<std::int32_t>(indexMap().getWithDefault(a_key, static_cast<std::uint64_t>(-1)));
    const std::int32_t index = Functionc74da0();
    Slotc74da0& slot = slots._data[index];
    slot.unk00 = a_value;
    slot.next = head;
    return indexMap().insert(hkContainerHeapAllocator::getAllocator(), a_key, index);
}
