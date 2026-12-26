// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); community headers (powerof3 CommonLibSSE); AddressLibraryDatabase names; CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: original reconstruction from the pinned image listing, except the adapted bodies named below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmartPointerIntrusiveRefCount::Acquire and ::Release, BSTSmartPointer::BSTSmartPointer, ::~BSTSmartPointer, ::operator-> and ::operator bool from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:9, :14, :66, :107, :203 and :192 (MIT); BSIntrusiveRefCounted::IncRef and ::DecRef from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSIntrusiveRefCounted.h:13 and :19 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:26 resembles BSIntrusiveRefCounted::DecRef (:26) and IncRef (:27) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413447f0.cpp:24 resembles BSTSmartPointerIntrusiveRefCount::Acquire (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140118c50.cpp:186 resembles BSTSmartPointerIntrusiveRefCount::Release (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427448a0.cpp:166 resembles BSTSmartPointer::BSTSmartPointer (:166) and ~BSTSmartPointer (:169) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSMessage, TESQuest, ExtraTextDisplayData, ExtraAction, SyncQueueObj, RefrInteraction, ExtraInteraction, ExtraDecalGroup, Actor: EXE_RTTI STANDIN; partial views, other headers declare their own
// ExtraTextDisplayData::ExtraTextDisplayData, SyncQueueObj::~SyncQueueObj, ExtraDecalGroup::ExtraDecalGroup: EXE_RTTI
// ActorHandle, BSIntrusiveRefCounted, BSTSmartPointerIntrusiveRefCount, BSTSmartPointer, BGSDecalGroup, ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// ExtraTextDisplayData::displayNameText, ExtraTextDisplayData::displayName, ExtraTextDisplayData::ownerQuest, ExtraTextDisplayData::ownerInstance, ExtraTextDisplayData::temperFactor, ExtraTextDisplayData::customNameLength, ExtraAction::action, ExtraAction::actionRef, operator==, BSIntrusiveRefCounted::IncRef, BSIntrusiveRefCounted::DecRef, RefrInteraction::actor, RefrInteraction::targetRefr, BSTSmartPointerIntrusiveRefCount::Acquire, BSTSmartPointerIntrusiveRefCount::Release, BSTSmartPointer::BSTSmartPointer, BSTSmartPointer::~BSTSmartPointer, BSTSmartPointer::operator->, ExtraInteraction::interaction, BGSDecalGroup::~BGSDecalGroup, ExtraDecalGroup::decalGroup: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJECT_ACTION: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views, other headers declare their own
// ExtraDataList::GetExtraTextDisplayData: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::GetActorHandle, ExtraDataList::SetTextData, ExtraDataList::SetActionRef, ExtraDataList::SetDecalGroup, ExtraDataList::GetReferenceHandle: SYMBOLS(tesv-2013-map); candidate names, matched to the functions by the extra-data type they handle
// ExtraTextDisplayData::kType, ExtraTextDisplayData::SetText, ExtraTextDisplayData::EmptyName, ExtraAction::kType, ActorHandle::handle, BSIntrusiveRefCounted::refCount, SyncQueueObj::unk0C, RefrInteraction::Function78c880, RefrInteraction::GetTarget, BSTSmartPointer::ptr, ExtraInteraction::kType, BGSDecalGroup::unk00, BGSDecalGroup::decals, BGSDecalGroup::unk20, ExtraDecalGroup::kType, ExtraDataList::EndInteraction, ExtraDataList::GetOrCreateAction, OBJECT_ACTION::kUse: GUESS(low)
// a_text, a_quest, a_instance, a_lhs, a_rhs, a_ptr, a_ref, a_actor, a_group, context, record, reference, guard: GUESS(low)
#pragma once

#include <intrin.h>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray.h"
#include "ExtraDataListRefs.h"

// Extra data for the display name, the current action, an interaction and the decals of a reference. The original
// grouping is not known.

class BGSMessage;
class TESQuest;

// A display name, either custom or from a message form.
class ExtraTextDisplayData : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kTextDisplayData;

    ExtraTextDisplayData(BGSMessage* a_text, TESQuest* a_quest, std::int32_t a_instance) :
        displayNameText(a_text), ownerQuest(a_quest), ownerInstance(a_instance), temperFactor(1.0f), customNameLength(0)
    {
    }

    void SetText(BGSMessage* a_text, TESQuest* a_quest, std::int32_t a_instance)
    {
        displayName.Copy(EmptyName());
        displayNameText = a_text;
        ownerQuest = a_quest;
        ownerInstance = a_instance;
    }

    static const BSFixedString& EmptyName();  // callee at 0x17eed0

    BSFixedString displayName;       // 10
    BGSMessage*   displayNameText;   // 18
    TESQuest*     ownerQuest;        // 20
    std::int32_t  ownerInstance;     // 28
    float         temperFactor;      // 2C
    std::uint16_t customNameLength;  // 30
};
static_assert(sizeof(ExtraTextDisplayData) == 0x38, "ExtraTextDisplayData size");

// What is being done with the object.
enum class OBJECT_ACTION : std::int8_t
{
    kUse = 1,
};

// The action on this reference and who does it.
class ExtraAction : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kAction;

    OBJECT_ACTION action;      // 10
    TESObjectREFR* actionRef;  // 18
};
static_assert(sizeof(ExtraAction) == 0x20, "ExtraAction size");

// Names one actor through the handle table.
class ActorHandle
{
public:
    std::uint32_t handle;  // 00
};

// Two handles are equal when their numbers are.
inline bool operator==(const ActorHandle& a_lhs, const ActorHandle& a_rhs) { return a_lhs.handle == a_rhs.handle; }

// The reference count that shared engine objects carry as a base class.
class BSIntrusiveRefCounted
{
public:
    void IncRef()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }
    long DecRef()
    {
        // the count is shared across threads
        return _InterlockedDecrement(&refCount);
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 00
};

// An object of the synchronized animation queue; its virtual table comes before the count.
class SyncQueueObj : public BSIntrusiveRefCounted
{
public:
    virtual ~SyncQueueObj();  // 00

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(SyncQueueObj) == 0x10, "SyncQueueObj size");

// An actor's use of an object.
class RefrInteraction : public SyncQueueObj
{
public:
    void Function78c880();  // callee at 0x78c880

    ActorHandle GetTarget() const { return targetRefr; }

    ActorHandle actor;       // 10
    ActorHandle targetRefr;  // 14
};

// Adds and drops one reference; null is allowed.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    static void Acquire(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRef();
        }
    }
    static void Release(T* a_ptr)
    {
        if (a_ptr && a_ptr->DecRef() == 0) {
            delete a_ptr;
        }
    }
};

// Holds one reference to a shared object.
template <class T, template <class> class RefManager = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : ptr(a_rhs.ptr) { RefManager<T>::Acquire(ptr); }
    ~BSTSmartPointer() { RefManager<T>::Release(ptr); }

    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

// The interaction the reference takes part in.
class ExtraInteraction : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kInteraction;

    BSTSmartPointer<RefrInteraction> interaction;  // 10
};

// The decals placed on one object.
class BGSDecalGroup
{
public:
    ~BGSDecalGroup() { decals.Clear(); }

    std::uint64_t unk00;     // 00
    BSTArray<void*> decals;  // 08
    BSTArray<void*> unk20;   // 20
};
static_assert(sizeof(BGSDecalGroup) == 0x38, "BGSDecalGroup size");

// Owns the decals of a reference.
class ExtraDecalGroup : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kDecalGroup;

    ExtraDecalGroup() : decalGroup(nullptr) {}

    BGSDecalGroup* decalGroup;  // 10
};
static_assert(sizeof(ExtraDecalGroup) == 0x18, "ExtraDecalGroup size");

// An actor, as far as this unit reads it.
class Actor : public TESObjectREFR
{
public:
    ActorHandle GetActorHandle();  // callee at 0x687400
};

// The list with the methods of this unit; its fields are in ExtraDataListBase.h.
class ExtraDataList : public ExtraDataListRefs
{
public:
    void SetTextData(BGSMessage* a_text, TESQuest* a_quest, std::int32_t a_instance);
    void SetActionRef(TESObjectREFR* a_ref);
    void EndInteraction(Actor* a_actor);
    void SetDecalGroup(BGSDecalGroup* a_group);

private:
    ExtraTextDisplayData* GetExtraTextDisplayData();  // callee at 0x162e90
    ExtraAction* GetOrCreateAction();                 // callee at 0x15fcb0

    // The object this list stands for, or the invalid handle.
    ObjectRefHandle GetReferenceHandle() const
    {
        if (const ExtraReferenceHandle* record = Find<ExtraReferenceHandle>()) {
            return record->containerRef;
        }
        return g_invalidRefHandle;
    }
};
