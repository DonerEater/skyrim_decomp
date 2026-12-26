// Source exposure: mixed (community declarations; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the functor is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413b0000_c_f4.cpp:1840
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AliasDumpFunctor, BSContainer::ForEachResult, kStop, kContinue, BSLog::WriteEntry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSBaseAlias, BGSBaseAlias::QType, BGSBaseAlias::aliasName, BGSBaseAlias::owningQuest, BGSBaseAlias::aliasID, TESQuest, TESQuest::aliases, TESQuest::CreateRefHandleByAliasID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::FindAliasData: GUESS(low); the name the merged bsscript/GameFunctions_3670d0.h gives the callee
// AliasArray, AliasArray::ForEach, AliasArray::data, AliasArray::capacity, AliasArray::size, BSLog::BSLog, BGSLocation, AliasRefPtr, unkNN, g_refAliasType31e0290, g_locationAliasType31e0190, kText199d860, kText199d878, kText199d890, kText199d8a8, local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"
#include "../../bscore/PooledString_9c42c0.h"

extern const char kText199d860[];
extern const char kText199d878[];
extern const char kText199d890[];
extern const char kText199d8a8[];

namespace BSContainer
{
    enum class ForEachResult : std::uint32_t
    {
        kStop = 0,
        kContinue = 1
    };
}

class BSLog
{
public:
    BSLog(const char* a_name, const char* a_folder, bool a_append, std::uint32_t a_count, std::uint32_t a_size);  // compared callee: 0xff9ac0

    // Takes the log's memory from the engine heap.
    static void* operator new(std::size_t a_bytes)
    {
        return GetMemoryManager()->Allocate(static_cast<std::uint32_t>(a_bytes), 0, false);
    }

    void WriteEntry(const char* a_text, bool a_timeStamp);  // compared callee: 0xffa1a0

    std::uint8_t unk00[0x58];  // 00
};
static_assert(sizeof(BSLog) == 0x58, "BSLog size");

class BGSBaseAlias;

class BGSLocation : public TESForm
{
};

struct AliasDumpFunctor;

// The aliases of a quest.
class AliasArray
{
public:
    BSContainer::ForEachResult ForEach(AliasDumpFunctor& a_functor) const;

    BGSBaseAlias** data;      // 00
    std::uint64_t  capacity;  // 08
    std::uint32_t  size;      // 10
};

class TESQuest : public TESForm
{
public:
    ObjectRefHandle& CreateRefHandleByAliasID(ObjectRefHandle& a_handle, std::uint32_t a_aliasID);  // compared callee: 0x3d8590
    BGSLocation*     FindAliasData(std::uint32_t a_aliasID);                                        // compared callee: 0x3d8610

    std::uint8_t unk20[0x38];  // 20
    AliasArray   aliases;      // 58
};
static_assert(offsetof(TESQuest, aliases) == 0x58, "TESQuest::aliases offset");

class BGSBaseAlias
{
public:
    virtual ~BGSBaseAlias();                    // 00
    virtual void Slot01();                      // 01
    virtual void Slot02();                      // 02
    virtual const PooledString& QType() const;  // 03

    PooledString  aliasName;    // 08
    TESQuest*     owningQuest;  // 10
    std::uint32_t aliasID;      // 18
};
static_assert(offsetof(BGSBaseAlias, aliasID) == 0x18, "BGSBaseAlias::aliasID offset");

extern const PooledString g_refAliasType31e0290;
extern const PooledString g_locationAliasType31e0190;

using AliasRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// Writes each alias of a quest and what fills it to a log.
struct AliasDumpFunctor
{
    BSContainer::ForEachResult operator()(const BGSBaseAlias* a_alias);

    TESQuest* quest;  // 00
    BSLog*    log;    // 08
};
