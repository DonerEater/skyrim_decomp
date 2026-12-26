// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// ExtraPlayerCrimeList, ExtraSayTopicInfoOnceADay: EXE_RTTI STANDIN; partial views, other headers declare their own
// ExtraPlayerCrimeList::ExtraPlayerCrimeList, ExtraSayTopicInfoOnceADay::ExtraSayTopicInfoOnceADay: EXE_RTTI
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// Crime, ExtraPlayerCrimeList::crimes, ExtraSayTopicInfoOnceADay::saidOnceTopicInfos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::AddToPlayerCrimeList, ExtraDataList::SetExtraSayTopicInfoOnceADayExtra: SYMBOLS(tesv-2013-map); candidate names, matched to the functions by the extra-data type they handle
// SayOnceTopicInfos, ExtraPlayerCrimeList::kType, ExtraPlayerCrimeList::AddCrime, ExtraSayTopicInfoOnceADay::kType: GUESS(low)
// a_crime, a_info, a_time, context, guard, record, infos: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataListRefs.h"

// Extra data that keeps a pointer to a heap list of pointers. The original grouping is not known.

struct Crime;
struct SayOnceTopicInfos;

// The crimes kept with an actor, in a list on the heap.
class ExtraPlayerCrimeList : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kPlayerCrimeList;

    explicit ExtraPlayerCrimeList(Crime* a_crime);  // callee at 0x181c40

    // Stores the crime unless the list has it already.
    void AddCrime(Crime* a_crime)
    {
        if (!crimes->IsInList(a_crime)) {
            crimes->AddHead(a_crime);
        }
    }

    BSSimpleList<Crime*>* crimes;  // 10
};

// The topic infos already said once today, in a list on the heap.
class ExtraSayTopicInfoOnceADay : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kSayTopicInfoOnceADay;

    explicit ExtraSayTopicInfoOnceADay(SayOnceTopicInfos* a_info);  // callee at 0x186c10

    BSSimpleList<SayOnceTopicInfos*>* saidOnceTopicInfos;  // 10
};

// The list with the methods of this unit; its fields are in ExtraDataListBase.h.
class ExtraDataList : public ExtraDataListRefs
{
public:
    void AddToPlayerCrimeList(Crime* a_crime, float a_time);
    void SetExtraSayTopicInfoOnceADayExtra(SayOnceTopicInfos* a_info);
};
