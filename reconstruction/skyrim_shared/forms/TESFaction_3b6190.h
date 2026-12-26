// Source exposure: mixed (community declarations; the executable's run-time type information; permitted sibling game code and names from the 2013 linker map symbol file through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the table destructor follows the merged BSTScatterTableBase_1f460.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BaseFormComponent, FormType: from TESForm.h; BSFixedString: from bscore/BSFixedString.h; BSSimpleList: from bscore/BSSimpleList_3b6000.h; BSTHashMap, BSTScatterTableBase, Key3b6080, Value3b6080: from bsscript/Key3b6080.h and the headers it includes; all labelled there
// TESFaction: STANDIN EXE_RTTI; the deleting destructor fills slot 0 of its table. Declared again because the merged faction headers leave the owned members or the destructor out
// TESFaction::TESFaction, TESFaction::~TESFaction: EXE_RTTI; the empty constructor places the tables in this unit and is not compared
// TESFullName, TESTexture, TESReactionForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because no merged header has TESReactionForm on the BaseFormComponent of TESForm.h, or the other two on it with the BSFixedString of bscore/BSFixedString.h
// fullName, textureName, groupFormType, GetFullNameLength, GetFullName, GetMaxAllowedSize, GetAsNormalFile, GetDefaultPath, InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs, a_out: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RANK_DATA, maleRankTitle, femaleRankTitle, textureInsignia: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged TESFaction_3b5fc0.h has a placeholder class for the titles and an empty TESFaction
// IAIWorldLocationHandle, TESCondition: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because only their destructors are needed here and the merged headers that define them bring in unrelated classes
// IsEmpty, RemoveHead, a_list, a_delete, a_data, next: GUESS(low); helpers over the shared list, written from the image listing
// FACTION_VENDOR_DATA, vendorLocation, vendorConditions, vendorSellBuyList, merchantContainer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the location is kept as its interface, because only the virtual destructor is used. Declared again because the merged TESFaction_3b3890.h leaves the pointers untyped
// crimeGoldMap, crimeData, vendorData, rankData, majorCrime, minorCrime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the crime data is kept as raw bytes
// BGSListForm, BSString, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// unk00, unk08, unk19, unk30, unk58, unkF8, unkFC: GUESS(low); bytes whose use is not needed here
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSSimpleList_3b6000.h"
#include "bsscript/Key3b6080.h"
#include "skyrim_shared/forms/TESForm.h"

class BGSListForm;
class BSString;

// Empty: a component base owns nothing.
inline BaseFormComponent::~BaseFormComponent() {}

// The table empties itself when it is destroyed; the merged header only declares the destructor.
template <>
inline BSTScatterTableBase<Key3b6080, Value3b6080>::~BSTScatterTableBase()
{
    KillTable();
}

class TESFullName : public BaseFormComponent
{
public:
    // The name releases itself.
    ~TESFullName() override {}                              // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint32_t GetFullNameLength() const;        // 04
    virtual const char* GetFullName() const;                // 05

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESTexture : public BaseFormComponent
{
public:
    ~TESTexture() override;                                      // callee at 0x1f2a20
    void InitializeDataComponent() override;                     // 01
    void ClearDataComponent() override;                          // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;       // 03
    virtual std::uint32_t GetMaxAllowedSize();                   // 04
    virtual const char* GetAsNormalFile(BSString& a_out) const;  // 05
    virtual const char* GetDefaultPath() const;                  // 06

    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

class TESReactionForm : public BaseFormComponent
{
public:
    TESReactionForm();
    ~TESReactionForm() override;                            // callee at 0x1ef970
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    std::uint8_t unk08[0x10];  // 08
    FormType groupFormType;    // 18
    std::uint8_t unk19[0x7];   // 19
};
static_assert(sizeof(TESReactionForm) == 0x20, "TESReactionForm size");

// One rank of a faction: its titles and its picture.
struct RANK_DATA
{
    BSFixedString maleRankTitle;    // 00
    BSFixedString femaleRankTitle;  // 08
    TESTexture textureInsignia;     // 10
};
static_assert(sizeof(RANK_DATA) == 0x20, "RANK_DATA size");

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();  // 00
};

class TESCondition
{
public:
    ~TESCondition();  // callee at 0x4a6810

    void* unk00;  // 00
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");

struct FACTION_VENDOR_DATA
{
    std::uint8_t unk00[0x10];                // 00
    IAIWorldLocationHandle* vendorLocation;  // 10
    TESCondition* vendorConditions;          // 18
    BGSListForm* vendorSellBuyList;          // 20
    TESObjectREFR* merchantContainer;        // 28
    std::uint8_t unk30[0x8];                 // 30
};
static_assert(sizeof(FACTION_VENDOR_DATA) == 0x38, "FACTION_VENDOR_DATA size");

// Tells whether a list has neither an item nor a second node.
template <class T>
inline bool IsEmpty(const BSSimpleList<T>& a_list)
{
    return !a_list.m_pkNext && !a_list.m_item;
}

// Drops the first item of a list and frees the node that takes its place, with the given function if there is one.
template <class T>
inline void RemoveHead(BSSimpleList<T>& a_list, void (*a_delete)(BSSimpleList<T>*, void*), void* a_data)
{
    BSSimpleList<T>* next = a_list.m_pkNext;
    if (next) {
        a_list.m_pkNext = next->m_pkNext;
        a_list.m_item = next->m_item;
        next->m_pkNext = nullptr;
        if (a_delete) {
            a_delete(next, a_data);
        } else {
            delete next;
        }
    } else {
        a_list.m_item = nullptr;
    }
}

class TESFaction : public TESForm, public TESFullName, public TESReactionForm
{
public:
    TESFaction();
    // Deletes every rank, the vendor location and conditions, and the crime gold table.
    ~TESFaction() override  // 00
    {
        while (!IsEmpty(rankData)) {
            delete rankData.m_item;
            RemoveHead(rankData, static_cast<void (*)(BSSimpleList<RANK_DATA*>*, void*)>(nullptr), nullptr);
        }
        delete vendorData.vendorLocation;
        delete vendorData.vendorConditions;
        delete crimeGoldMap;
    }

    BSTHashMap<Key3b6080, Value3b6080>* crimeGoldMap;  // 50
    std::uint8_t unk58[0x8];                           // 58
    std::uint8_t crimeData[0x48];                      // 60
    FACTION_VENDOR_DATA vendorData;                    // A8
    BSSimpleList<RANK_DATA*> rankData;                 // E0
    std::int32_t majorCrime;                           // F0
    std::int32_t minorCrime;                           // F4
    std::uint32_t unkF8;                               // F8
    float unkFC;                                       // FC
};
static_assert(sizeof(BSTHashMap<Key3b6080, Value3b6080>) == 0x30, "the size of the crime gold table");
static_assert(offsetof(TESFaction, crimeGoldMap) == 0x50, "TESFaction::crimeGoldMap offset");
static_assert(offsetof(TESFaction, vendorData) == 0xA8, "TESFaction::vendorData offset");
static_assert(offsetof(TESFaction, rankData) == 0xE0, "TESFaction::rankData offset");
static_assert(sizeof(TESFaction) == 0x100, "the size the deleting destructor frees");
