// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// ExtraFollower, ExtraReflectorRefs, ExtraReflectedRefs: EXE_RTTI STANDIN; partial views, other headers declare their own
// ExtraFollower::ExtraFollower, ExtraReflectorRefs::ExtraReflectorRefs, ExtraReflectedRefs::ExtraReflectedRefs: EXE_RTTI
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// FollowerInfo, FollowerInfo::actor, FollowerInfo::intendedFollowDistance, ExtraFollower::actorFollowers, ExtraReflectorRefs::refs, ExtraReflectedRefs::refs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::HasFollower, ExtraDataList::RemoveFollower, ExtraDataList::SetReflectedByRef, ExtraDataList::SetReflectsRef: SYMBOLS(tesv-2013-map); candidate names, matched to the functions by the extra-data type they handle
// ExtraReflectorRefs::RemoveReference: SYMBOLS(fo4-pdb); a candidate name for this class in data/symbol-names.json, matched to the function by what the body does
// FollowerInfo::operator==, ExtraFollower::kType, ExtraReflectorRefs::kType, ExtraReflectedRefs::kType: GUESS(low)
// a_ref, a_add, guard, record, context, index: GUESS(low)
#pragma once

#include "ExtraDataArray.h"
#include "ExtraDataListRefs.h"

// Extra data that keeps an array of handles. The original grouping is not known.

// One follower and the distance it keeps.
struct FollowerInfo
{
    bool operator==(const ObjectRefHandle& a_ref) const { return actor == a_ref; }

    ObjectRefHandle actor;         // 00
    float intendedFollowDistance;  // 04
};

// The followers of an actor.
class ExtraFollower : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kFollower;

    ExtraFollower();  // callee at 0x17b260

    ExtraDataArray<FollowerInfo> actorFollowers;  // 10
};

// The water references that reflect this one.
class ExtraReflectorRefs : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kReflectorRefs;

    ExtraReflectorRefs();  // callee at 0x17b440

    void RemoveReference(TESObjectREFR* a_ref);  // compared: 0x1839c0

    ExtraDataArray<ObjectRefHandle> refs;  // 10
};

// The references this water reflects.
class ExtraReflectedRefs : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kReflectedRefs;

    ExtraReflectedRefs();  // callee at 0x17b3e0

    ExtraDataArray<ObjectRefHandle> refs;  // 10
};

// The list with the methods of this unit; its fields are in ExtraDataListBase.h.
class ExtraDataList : public ExtraDataListRefs
{
public:
    bool HasFollower(const ObjectRefHandle& a_ref) const;
    void RemoveFollower(const ObjectRefHandle& a_ref);
    void SetReflectedByRef(const ObjectRefHandle& a_ref, bool a_add);
    void SetReflectsRef(const ObjectRefHandle& a_ref, bool a_add);
};
