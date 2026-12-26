// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; the pinned image listing).
// Code origin: adapted; the body and the stand-ins follow skyrim_shared/forms/BGSFootIkRaycastInterfaceDB_54a560 and _54a2a0 of open pull request 4108 (commit 37670cbba4, same contributor, MIT); names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSFootIkRaycastInterfaceDB: CRASHLOGGER_PDB(59818@2026.10.24); the class of the functions next to this one, which use the same lock and the same two members
// TESObjectREFR: EXE_RTTI
// IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::NotifyAnimationGraph, IAnimationGraphManagerHolder::GetAnimationGraphManagerImpl, BSAnimationGraphManager, BSTSmartPointer, BSTEventSink, BSAnimationGraphEvent, BSIntrusiveRefCounted, BSFixedString, a_eventName, a_out, _refCount, DecRef, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSFootIkRaycastInterfaceDB::Function54a9f0, BSAnimationGraphManager::Function54b940, ReadRaycast54a9f0, ReadRaycastRef54a9f0, GraphMap54a2a0, GraphArray54a420, ReferenceBase54a2a0, g_lock32047d8: STANDIN GUESS(low)
// graphMap, graphArray, unk2F, unk30, unk31, visitor, visitorRef, a_visitor, a_refr, a_unk2F, a_unk30, a_unk31, manager, held, lock, unk00, unk08: GUESS(low); unk2F, unk30 and unk31 are the names of skyrim_shared/forms/BGSFootIkRaycastInterfaceDB_54aba0.h for the bytes that 0x54b940 copies out
// BSSpinLock: from bscore/ZeroOverheadHeap.h, labelled there; BSSpinLockGuard: from bscore/BSSpinLockGuard_441af0.h, labelled there
// Adapted bodies: BSIntrusiveRefCounted::DecRef and the BSTSmartPointer members, from skyrim_shared/forms/BGSFootIkRaycastInterfaceDB_54a2a0.h of the same pull request, commit, contributor and licence.
#pragma once

#include "../../bscore/BSSpinLockGuard_441af0.h"

#include <cstddef>
#include <cstdint>

class BSFixedString;
class BSAnimationGraphEvent;
class BSAnimationGraphManager;

// A reference count that is changed atomically. Declared again, as are the event sink, the smart pointer, the holder, the
// reference and the graph manager below: the merged bsscript/ConsoleFunctions_3663b0.h has them too, but with a reference on form classes of its own and a manager without the method called here.
class BSIntrusiveRefCounted
{
public:
    // Drops one reference and returns the number left.
    std::uint32_t DecRef() const
    {
        // Atomic, as the owners live on several threads.
        return static_cast<std::uint32_t>(_InterlockedDecrement(&_refCount));
    }

    mutable long _refCount;  // 00
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Owns one reference to a T.
template <class T>
class BSTSmartPointer
{
public:
    // Starts out empty.
    BSTSmartPointer() : _ptr(nullptr) {}

    // Drops the reference and deletes the object with the last one.
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    // The held object.
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

// The hash map at 0x10 of the raycast store, here only passed on by address.
struct GraphMap54a2a0
{
    std::uint64_t unk00[6];  // 00
};

// The array at 0x40 of the raycast store, here only passed on by address.
struct GraphArray54a420
{
    std::uint64_t unk00[3];  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();                                                               // 00
    virtual bool NotifyAnimationGraph(const BSFixedString& a_eventName);                                   // 01
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const = 0;  // 02
};

// The primary base of a reference, declared for its size only.
class ReferenceBase54a2a0
{
public:
    virtual ~ReferenceBase54a2a0();  // 00

    std::uint64_t unk08[6];  // 08
};

class TESObjectREFR : public ReferenceBase54a2a0, public IAnimationGraphManagerHolder
{
};
static_assert(sizeof(ReferenceBase54a2a0) == 0x38, "the graph manager holder base is at 0x38");

// What 0x54b940 needs for each graph: the map and the array to look in, and where three bytes of the raycast found go.
struct ReadRaycast54a9f0
{
    GraphMap54a2a0&   graphMap;    // 00
    GraphArray54a420& graphArray;  // 08
    std::uint8_t&     unk2F;       // 10
    std::uint8_t&     unk31;       // 18
    std::uint8_t&     unk30;       // 20
};
static_assert(sizeof(ReadRaycast54a9f0) == 0x28, "ReadRaycast54a9f0 size");

struct ReadRaycastRef54a9f0
{
    ReadRaycast54a9f0& visitor;  // 00
};

class BSAnimationGraphManager : public BSTEventSink<BSAnimationGraphEvent>, public BSIntrusiveRefCounted
{
public:
    // A guess: looks up the raycasts of this manager's graphs and copies out three bytes of what it finds.
    void Function54b940(const ReadRaycastRef54a9f0& a_visitor);
};

// The lock the raycast store is changed under.
extern BSSpinLock g_lock32047d8;

// Declared again: the merged headers with this class leave out the method, and unmapped/support/BGSFootIkRaycastInterfaceDB_54a170.h names
// the two members map10 and array40 with constructors and destructors that this unit does not need.
class BGSFootIkRaycastInterfaceDB
{
public:
    void Function54a9f0(TESObjectREFR* a_refr, std::uint8_t& a_unk2F, std::uint8_t& a_unk31, std::uint8_t& a_unk30);  // compared: 0x54a9f0

    std::uint64_t    unk00[2];    // 00
    GraphMap54a2a0   graphMap;    // 10
    GraphArray54a420 graphArray;  // 40
};
static_assert(offsetof(BGSFootIkRaycastInterfaceDB, graphMap) == 0x10, "graphMap offset");
static_assert(offsetof(BGSFootIkRaycastInterfaceDB, graphArray) == 0x40, "graphArray offset");
