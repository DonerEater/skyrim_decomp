// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names; 2013 linker map names; sibling bodies through merged units of this project; the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing, except the list's RemoveAll, which is adapted; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList22af40, ExtraDataList22af40::~ExtraDataList22af40: GUESS(low) STANDIN; ExtraDataList, with the functions called here
// BSSimpleList_4a31a0, m_item, m_pkNext, Remove: declared in bscore/BSSimpleList_4a31a0.h
// BSSimpleList_4a31a0::RemoveAll: SYMBOLS(tesv-2013-map); its body is adapted from the sibling source below, as the merged leaves/SimpleListDeletingDtor.h has it
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// ExtraDataList22af40::GetCount: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList22af40::HasRecord15f0b0, a_matchFlag: GUESS(low); the name skyrim_shared/inventory/InventoryEntryData_22acc0.h uses
// InventoryEntryData::Function22af40, a_destroy, a_context, following, firstExtra, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_4a31a0.h"

class TESBoundObject;

// The extra data of some copies of an item. InventoryEntryData_22acc0.h has the class without the destructor and the first record.
class ExtraDataList22af40
{
public:
    ~ExtraDataList22af40();                        // callee at 0x157470
    bool         HasRecord15f0b0(bool a_matchFlag);  // callee at 0x15f0b0
    std::int16_t GetCount();                 // callee at 0x1648f0

    void*        unk00;       // 00
    void*        firstExtra;  // 08; null when the list is empty
    std::uint8_t unk10[0x10];  // 10
};
static_assert(sizeof(ExtraDataList22af40) == 0x20, "the size the compared function frees");

// Removes every node after the head and clears the first item. The class in bscore/BSSimpleList_4a31a0.h only declares this.
template <class T>
inline void BSSimpleList_4a31a0<T>::RemoveAll(DestroyCallback a_destroy, void* a_context)
{
    while (m_pkNext) {
        BSSimpleList_4a31a0* const following = m_pkNext->m_pkNext;
        m_pkNext->m_pkNext = nullptr;
        if (a_destroy) {
            a_destroy(m_pkNext, a_context);
        } else {
            delete m_pkNext;
        }
        m_pkNext = following;
    }
    m_item = T();
}

// One kind of item in an inventory.
class InventoryEntryData
{
public:
    // Counts the copies whose extra data has the record. Each empty list on the way is deleted and the count starts again.
    std::int32_t Function22af40();  // compared: 0x22af40

    TESBoundObject*              object;      // 00
    BSSimpleList_4a31a0<ExtraDataList22af40*>* extraLists;  // 08
    std::int32_t                 countDelta;  // 10
    std::uint32_t                unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");
