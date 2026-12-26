// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// ExtraOriginalReference, ExtraAshPileRef, ExtraOpenCloseActivateRef, ExtraFriendHits, ExtraEnableStateParent, ExtraAttachRef: EXE_RTTI STANDIN; partial views, other headers declare their own
// ExtraOriginalReference::ExtraOriginalReference, ExtraFriendHits::ExtraFriendHits: EXE_RTTI
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// ExtraOriginalReference::GetType, ExtraOriginalReference::reference, ExtraAshPileRef::GetType, ExtraAshPileRef::ashPileRef, ExtraOpenCloseActivateRef::GetType, ExtraOpenCloseActivateRef::activateRef, ExtraFriendHits::GetType, ExtraEnableStateParent::GetType, ExtraEnableStateParent::flags, ExtraEnableStateParent::parent, ExtraAttachRef::GetType, ExtraAttachRef::attachRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraFriendHits::AddHit, ExtraFriendHits::GetHitCount, ExtraDataList::SetReferenceHandle, ExtraDataList::AddFriendHit, ExtraDataList::SetOriginalReferenceExtra, ExtraDataList::GetEnableStateParent, ExtraDataList::GetAttachRef, ExtraDataList::SetAshPileRef, ExtraDataList::SetOpenCloseActivateRef: SYMBOLS(tesv-2013-map); candidate names, matched to the functions by the extra-data type they handle
// ExtraFriendHits::hits: CRASHLOGGER_PDB(59818@2026.10.24)
// AITimeStamp, AITimeStamp::timeStamp: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); ExtraFriendHits_1852d0.h declares its own
// ExtraOriginalReference::kType, ExtraAshPileRef::kType, ExtraOpenCloseActivateRef::kType, ExtraFriendHits::kType, ExtraEnableStateParent::kType, ExtraAttachRef::kType: GUESS(low)
// a_ref, a_out, context, guard, ref, record, form: GUESS(low)
#pragma once
#include "ExtraDataListRefs.h"
#include "../../bscore/BSTArray.h"

// Extra data that keeps one handle to another reference. The original grouping is not known.

// The reference this one was made from.
class ExtraOriginalReference : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kOriginalReference;

    explicit ExtraOriginalReference(ObjectRefHandle a_ref) : reference(a_ref) {}
    ExtraDataType GetType() const override;

    ObjectRefHandle reference;  // 10
};

// The ash pile left of a reference.
class ExtraAshPileRef : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kAshPileRef;
    ExtraDataType GetType() const override;

    ObjectRefHandle ashPileRef;  // 10
};

// The reference that opens or closes this one.
class ExtraOpenCloseActivateRef : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kOpenCloseActivateRef;
    ExtraDataType GetType() const override;

    ObjectRefHandle activateRef;  // 10
};

// The moment something happened.
struct AITimeStamp
{
    float timeStamp;  // 00
};

// The hits a friend has landed.
class ExtraFriendHits : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kFriendHits;

    ExtraFriendHits();  // callee at 0x17b2c0
    void AddHit();           // callee at 0x185180
    std::uint32_t GetHitCount();  // callee at 0x185260
    ExtraDataType GetType() const override;

    BSTArray<AITimeStamp> hits;  // 10
};
static_assert(sizeof(ExtraFriendHits) == 0x28, "ExtraFriendHits size");

// The reference this one takes its enabled state from.
class ExtraEnableStateParent : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kEnableStateParent;
    ExtraDataType GetType() const override;

    std::uint32_t flags;     // 10
    ObjectRefHandle parent;  // 14
};

// The reference this one is attached to.
class ExtraAttachRef : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kAttachRef;
    ExtraDataType GetType() const override;

    ObjectRefHandle attachRef;  // 10
};

// The list with the methods of this unit; its fields are in ExtraDataListBase.h.
class ExtraDataList : public ExtraDataListRefs
{
public:
    void SetReferenceHandle(const ObjectRefHandle& a_ref);
    std::uint32_t AddFriendHit();
    void SetOriginalReferenceExtra(const ObjectRefHandle& a_ref);
    ObjectRefHandle GetEnableStateParent() const;
    void GetAttachRef(ObjectRefPtr& a_out) const;
    void SetAshPileRef(const ObjectRefHandle& a_ref);
    void SetOpenCloseActivateRef(const ObjectRefHandle& a_ref);
};
