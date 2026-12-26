// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf7e1e0 NiTStringTemplateMap<NiTPointerMap<const char*, NiPointer<NiSequence>>, NiPointer<NiSequence>>::SetAt
// CI hash: 0xf7e1e0 ?SetAt@?$NiTStringTemplateMap@V?$NiTPointerMap@PEBDV?$NiPointer@VNiSequence@@@@@@V?$NiPointer@VNiSequence@@@@@@QEAAXPEBDV?$NiPointer@VNiSequence@@@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_b_f4.cpp:533
// Adapted bodies: the search and the insertion of SetAt, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_b_f4.cpp:533 (CC0-1.0)
#include "NiTStringTemplateMap_f7e1e0.h"

// Sets the value of a key. A key that is not in the table yet goes to the front of its chain.
template <class TParent, class TValue>
void NiTStringTemplateMap<TParent, TValue>::SetAt(const char* apKey, TValue akValue)
{
    using ItemType = typename TParent::ItemType;

    const std::uint32_t uiIndex = this->KeyToHashIndex(apKey);
    ItemType* pItem = this->ppHashTable[uiIndex];
    while (pItem) {
        if (this->IsKeysEqual(apKey, pItem->key)) {
            if (!bCopy) {
                pItem->key = apKey;
            }
            pItem->value = akValue;
            return;
        }
        pItem = pItem->pNext;
    }

    pItem = static_cast<ItemType*>(this->kAllocator.Allocate());
    this->SetValue(pItem, apKey, akValue);
    pItem->pNext = this->ppHashTable[uiIndex];
    this->ppHashTable[uiIndex] = pItem;
    ++this->kAllocator.uiCount;
}

template void NiTStringTemplateMap_f7e1e0::SetAt(const char* apKey, NiPointer<NiSequence> akValue);
