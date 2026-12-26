// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: declarations only; one declaration for the units that share these classes.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_f_f4.cpp:124
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_e_f2.cpp:211
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140480260.cpp:362
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:28214
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_9_f4.cpp:1171
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_b_f4.cpp:52
// ExtraDataType, kStartingPosition, BSExtraData, BSExtraData::next, BaseExtraList, BaseExtraList::data, BaseExtraList::presence, ExtraDataList, _extraData, _lock, GetByType, a_type, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views; this build has the later layout, whose list has a virtual destructor
// GetRadius, GetLeveledItemBase, GetStartingWorldOrCell, GetActivateRefChildren: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetActivateChildrenTimer, SetActivateChildrenTimer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// GetReferenceHandle: CRASHLOGGER_PDB(59818@2026.10.24); the merged ExtraDataList_164c80.h writes the place of the returned handle as a parameter
// DropTextDisplayFrom, message, quest, Function172a00: GUESS(low); the names of the merged units that compare these callees
// a_alias, a_timer: GUESS(low)
// BGSMessage, BGSRefAlias, TESForm, TESLevItem, TESObjectREFR, TESQuest, REF_ACTIVATE_DATA, BSSimpleList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
#pragma once

#include <cstdint>

#include "../refs/BSPointerHandle_2e7400.h"

class BGSMessage;
class BGSRefAlias;
class TESForm;
class TESLevItem;
class TESObjectREFR;
class TESQuest;
struct REF_ACTIVATE_DATA;
template <class T>
class BSSimpleList;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

enum class ExtraDataType : std::uint32_t
{
    kStartingPosition = 0x0E,
};

// One piece of extra data. Partial view: the virtual functions after the destructor are left out.
class BSExtraData
{
public:
    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

// Partial view: what every list of extra data holds.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData* data;      // 08
    void*        presence;  // 10
};

// The extra data of a reference or an item.
class ExtraDataList
{
public:
    BSExtraData*                      GetByType(ExtraDataType a_type) const;                        // callee at 0x17e840
    TESForm*                          GetStartingWorldOrCell();                                     // callee at 0x1708d0
    float                             GetRadius() const;                                            // callee at 0x16c300
    TESLevItem*                       GetLeveledItemBase();                                         // callee at 0x166f90
    ObjectRefHandle                   GetReferenceHandle() const;                                   // callee at 0x164c80
    BSSimpleList<REF_ACTIVATE_DATA*>* GetActivateRefChildren();                                     // callee at 0x168b00
    float                             GetActivateChildrenTimer();                                   // callee at 0x169100
    void                              SetActivateChildrenTimer(float a_timer);                      // callee at 0x1690d0
    void                              DropTextDisplayFrom(BGSMessage* message, TESQuest* quest);    // callee at 0x163110
    void                              Function172a00(BGSRefAlias* a_alias);                         // callee at 0x172a00

    BaseExtraList _extraData;  // 00
    std::uint64_t _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");
