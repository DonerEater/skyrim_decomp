// Source exposure: mixed (community declarations; sibling sources; run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_f_f4.cpp:997
// BSExtraData, BSExtraData::GetType, BSExtraData::IsNotEqual, BSExtraData::next, ExtraAliasInstanceArray, ExtraAliasInstanceArray::aliases, ExtraAliasInstanceArray::lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSRefAliasInstanceData, BGSRefAliasInstanceData::quest, BGSRefAliasInstanceData::alias, BGSRefAliasInstanceData::instancedPackages: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); alias points at the derived BGSRefAlias here
// BGSBaseAlias, BGSBaseAlias::Load, BGSBaseAlias::InitItem, BGSBaseAlias::QType, BGSBaseAlias::aliasName, BGSBaseAlias::owningQuest, BGSBaseAlias::aliasID, BGSBaseAlias::flags, BGSBaseAlias::fillType, a_mod, a_form, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSRefAlias: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases follow the run-time type information
// IsQuestObject, kQuestObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSRefAlias::RemoveFromRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ExtraAliasInstanceArray::Function1884a0, a_ref: GUESS(low)
// BSExtraData::BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_bytes, a_handle: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1409d40d0.cpp:213 resembles BSExtraData::operatornew, the allocation operator (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, ExtraDataType, BSFixedString, BSReadWriteLock and the handle: from bsscript/Actor_6c5220.h; BSTArray, TESQuest: from bssystem/QueuedPromoteQuestTask_3e0a50.h; labelled there
// Other units that need extra data or the aliases of a quest include this header.
// unk22, unk24: GUESS(low); unknown members, named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/MemoryManager.h"
#include "../../bsscript/Actor_6c5220.h"
#include "../../bssystem/QueuedPromoteQuestTask_3e0a50.h"

class BGSBaseAlias
{
public:
    virtual ~BGSBaseAlias();                       // 00
    virtual bool                 Load(TESFile* a_mod) = 0;       // 01
    virtual void                 InitItem(TESForm* a_form) = 0;  // 02
    virtual const BSFixedString& QType() const = 0;              // 03

    static constexpr std::uint32_t kQuestObject = 1 << 2;

    // Whether the quest needs what the alias stands for.
    bool IsQuestObject() const { return (flags & kQuestObject) != 0; }

    BSFixedString aliasName;    // 08
    TESQuest*     owningQuest;  // 10
    std::uint32_t aliasID;      // 18
    std::uint32_t flags;        // 1C
    std::uint16_t fillType;     // 20
    std::uint16_t unk22;        // 22
    std::uint32_t unk24;        // 24
};
static_assert(sizeof(BGSBaseAlias) == 0x28, "BGSBaseAlias size");

// Partial view: only the base.
class BGSRefAlias : public BGSBaseAlias
{
public:
    void RemoveFromRef(const ObjectRefHandle& a_handle) const;  // callee at 0x3a0210
};

// One quest alias that the owning reference fills.
struct BGSRefAliasInstanceData
{
    TESQuest*                    quest;              // 00
    const BGSRefAlias*           alias;              // 08
    const BSTArray<TESPackage*>* instancedPackages;  // 10
};
static_assert(sizeof(BGSRefAliasInstanceData) == 0x18, "BGSRefAliasInstanceData size");

// One piece of extra data.
class BSExtraData
{
public:
    // Starts outside any list.
    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData();                                   // 00
    virtual ExtraDataType GetType() const = 0;                // 01
    virtual bool IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    // Extra data lives on the engine heap.
    static void* operator new(std::size_t a_bytes) { return MemoryManager::Instance().Allocate(a_bytes, 0, false); }

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

// The roles in quests that one reference or item has.
class ExtraAliasInstanceArray : public BSExtraData
{
public:
    ~ExtraAliasInstanceArray() override;     // 00
    ExtraDataType GetType() const override;  // 01

    void Function1884a0(TESObjectREFR* a_ref);  // compared: 0x1884a0

    BSTArray<BGSRefAliasInstanceData*> aliases;  // 10
    BSReadWriteLock                    lock;     // 28
};
static_assert(offsetof(ExtraAliasInstanceArray, aliases) == 0x10, "ExtraAliasInstanceArray::aliases offset");
static_assert(offsetof(ExtraAliasInstanceArray, lock) == 0x28, "ExtraAliasInstanceArray::lock offset");
static_assert(sizeof(ExtraAliasInstanceArray) == 0x30, "ExtraAliasInstanceArray size");
