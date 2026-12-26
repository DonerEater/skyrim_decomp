// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included headers, sibling bodies from momusdigital/fnv_decomp@2b07cb3e and CommonLibSSE-NG declarations; parts of three momusdigital/f4_decomp@ac7151ed files whose first lines mark their text as taken from an SDK (include/hkMultiMap.h, src/f4global/f4g_1417de980.cpp, src/f4global/f4g_1417db840.cpp) were seen while drafting; that text is excluded and nothing was taken from it).
// Code origin: insert follows the merged twin unmapped/support/hkSerializeMultiMap_c61680.cpp (0xc61680); the rest is original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc674f0 hkSerializeMultiMap_c674f0::insert
// CI hash: 0xc674f0 ?insert@hkSerializeMultiMap_c674f0@@QEAAHUHandleKey@@AEBUPointerPatch@@@Z
// 0xc67bd0 hkSerializeMultiMap_c674f0::remove
// CI hash: 0xc67bd0 ?remove@hkSerializeMultiMap_c674f0@@QEAAXUHandleKey@@@Z
// Adapted bodies: insert, from its twin 0xc61680 (reconstruction/unmapped/support/hkSerializeMultiMap_c61680.cpp).
#include "hkSerializeMultiMap_c674f0.h"
#include "hkContainerHeapAllocator.h"

// noinline: the image calls these functions of the index map at 0xc670b0, 0xc669b0, 0xc67280 and 0xc67960; not compared here.
template <> std::int32_t hkSerializeMultiMap_c674f0::IndexMap::getWithDefault(HandleKey, std::int32_t) const;
template <> std::int64_t hkSerializeMultiMap_c674f0::IndexMap::findKey(HandleKey) const;
template <> int hkSerializeMultiMap_c674f0::IndexMap::insert(hkMemoryAllocator&, HandleKey, std::int32_t);
template <> void hkSerializeMultiMap_c674f0::IndexMap::remove(std::int64_t);

// Puts a value in front of the chain of its key. Returns 1 for a new key and 0 for one that was there.
std::int32_t hkSerializeMultiMap_c674f0::insert(HandleKey a_key, const PointerPatch& a_value)
{
    const std::int32_t next = m_indexMap.getWithDefault(a_key, kEndOfChain);
    const std::int32_t added = takeElement();
    Element& element = m_valueChain._data[added];
    element.value = a_value;
    element.next = next;
    return m_indexMap.insert(hkContainerHeapAllocator::getAllocator(), a_key, added);
}

// Takes a key out; its whole chain goes to the unused elements.
// NOTE: the original does not check that the key is there; with a missing one it goes on behind the table.
void hkSerializeMultiMap_c674f0::remove(HandleKey a_key)
{
    const std::int64_t place = m_indexMap.findKey(a_key);
    const std::int32_t head = m_indexMap.getValue(static_cast<int>(place));
    m_indexMap.remove(place);
    if (head != kEndOfChain) {
        std::int32_t last = head;
        while (m_valueChain._data[last].next != kEndOfChain) {
            last = m_valueChain._data[last].next;
        }
        m_valueChain._data[last].next = m_spareHead;
        m_spareHead = head;
    }
}
