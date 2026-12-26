// Source exposure: mixed (community declarations; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: shared declarations of the units that include this file; names as labelled below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141410000_e_f4_mbstarray.cpp:484 (ExtraDataList::ForEachLinkedRefChildPair)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSExtraData, BaseExtraList: EXE_RTTI
// BSExtraData::GetType, BSExtraData::IsNotEqual, BSExtraData::next, a_rhs, ExtraDataType, ExtraDataType::kHavok, ExtraDataType::kLinkedRefChildren: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList, BaseExtraList::~BaseExtraList, data, presence, PresenceBitfield, _lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// ExtraDataList::GetByType, a_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name most merged units give 0x17e840
// ExtraDataList::ForEachLinkedRefChildPair, arFunc, ExtraDataList::GetbhkWorld: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the CrashLogger PDB (59818@2026.10.24) calls GetbhkWorld ExtraDataList::GetHavokWorld
// Function164a40, Function164b30, a_sound, LinkedRefChildVisitor: GUESS(low)
// BSSoundHandle, bhkWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named here
#pragma once

#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"

class BSSoundHandle;
class LinkedRefChildVisitor;
class bhkWorld;

// Only the types used here.
enum class ExtraDataType : std::uint32_t
{
    kHavok = 0x01,
    kLinkedRefChildren = 0x51
};

class BSExtraData
{
public:
    virtual ~BSExtraData();                                            // 00
    virtual ExtraDataType GetType() const = 0;                         // 01
    virtual bool          IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

// The entries of a list and the bits that say which types it has.
class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// Partial view: only the calls the units make.
class ExtraDataList : public BaseExtraList
{
public:
    BSExtraData* GetByType(ExtraDataType a_type) const;             // callee at 0x17e840
    void         ForEachLinkedRefChildPair(LinkedRefChildVisitor& arFunc);  // 0x167c20
    bhkWorld*    GetbhkWorld() const;                                // 0x16f140
    void         Function164a40(BSSoundHandle* a_sound);            // callee at 0x164a40
    void         Function164b30(BSSoundHandle* a_sound);            // callee at 0x164b30

    BSReadWriteLock _lock;  // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");
