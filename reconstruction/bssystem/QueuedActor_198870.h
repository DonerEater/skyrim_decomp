// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (sibling and community declarations via skyrim_shared/refs/BSPointerHandleLookup.h, bscore/BSScrapArray.h and bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names; the reference views follow the merged bssystem/QueuedActor_198680.h
// TESForm_198870::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the form type byte at 0x1A
// QueuedActor_198870, TESForm_198870, TESObjectREFR_198870, Actor_198870, ResourceID_198870, QueuedHandles_198870, AutoQueuedHandles_198870: GUESS(low) STANDIN; partial views with the unit suffix
// QueuedActor_198870::QueueResources, QueuedActor_198870::refHandle, TESForm_198870::unk08, TESForm_198870::unk1B, TESObjectREFR_198870::AsActor, Actor_198870::CollectResources_7da610, QueuedHandles_198870::Add_bc5630, QueuedHandles_198870::refCount, AutoQueuedHandles_198870::GetCollection, AutoQueuedHandles_198870::collection, AutoQueuedHandles_198870::parent, AutoQueuedHandles_198870::priority, CollectionPtr_198870, CollectionPtr_198870::operator=, CollectionPtr_198870::ptr, a_rhs, kActorFormType, RefPtr17ed00_198870, unk00, unk04, unk08, unk0C, a_arg2, a_arg3, a_arg4, a_kind, a_ids, a_id, a_priority, a_parent, a_collection, ids, handle, ref, actor, old, i: GUESS(low)
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BSScrapArray, BSTArrayBase, MemoryManager, Instance, Allocate: declared and labelled in the included bscore/BSScrapArray.h and bscore/MemoryManager.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSScrapArray.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor_198870;

constexpr std::uint8_t kActorFormType = 0x3E;

class TESForm_198870
{
public:
    virtual ~TESForm_198870();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm_198870, formType) == 0x1A, "TESForm_198870::formType offset");
static_assert(sizeof(TESForm_198870) == 0x20, "TESForm_198870 size");

class TESObjectREFR_198870 : public TESForm_198870, public BSHandleRefObject
{
public:
    // This reference as an actor, or nothing when it is not one.
    Actor_198870* AsActor();
};

// guess: the name of a resource file, as three numbers.
struct ResourceID_198870
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(ResourceID_198870) == 0xC, "ResourceID_198870 size");

class Actor_198870 : public TESObjectREFR_198870
{
public:
    // guess: adds the resources of one kind that the actor needs to a_ids.
    void CollectResources_7da610(void* a_arg2, const std::uint32_t& a_kind, BSScrapArray<ResourceID_198870>& a_ids);  // callee at 0x7da610, declared only
};

inline Actor_198870* TESObjectREFR_198870::AsActor()
{
    return formType == kActorFormType ? static_cast<Actor_198870*>(this) : nullptr;
}

using ObjectRefHandle_198870 = BSPointerHandle<TESObjectREFR_198870>;
using RefPtr17ed00_198870 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR_198870>>;

// A collection of queued resources that several holders share by reference count.
class QueuedHandles_198870
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    QueuedHandles_198870(std::uint32_t a_priority, void* a_parent);  // callee at 0xbc5560, declared only
    virtual ~QueuedHandles_198870();  // 00

    void Add_bc5630(const ResourceID_198870* a_id, void* a_arg2, void* a_arg3, bool a_arg4);  // callee at 0xbc5630, declared only

    long refCount;  // 08
    std::uint8_t unk0C[0x8C];  // 0C
};
static_assert(sizeof(QueuedHandles_198870) == 0x98, "QueuedHandles_198870 size");

// Holds one reference to a shared collection; a unit-local copy of the merged CollectionPtr152160 in
// bssystem/BSAutoQueuedResourceCollection_152160.h, whose header cannot be included next to bscore/BSScrapArray.h.
template <class T>
class CollectionPtr_198870
{
public:
    ~CollectionPtr_198870();  // gives the reference back; not compared

    CollectionPtr_198870& operator=(T* a_rhs)
    {
        T* old = ptr;
        if (a_rhs != old) {
            if (a_rhs) {
                // shared between threads, so counted atomically
                _InterlockedIncrement(&a_rhs->refCount);
            }
            ptr = a_rhs;
            // the last holder deletes the collection; counted atomically too
            if (old && _InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

// Makes the shared collection when it is first needed.
class AutoQueuedHandles_198870
{
public:
    virtual ~AutoQueuedHandles_198870();  // 00

    QueuedHandles_198870* GetCollection()
    {
        if (!collection.ptr) {
            collection = new QueuedHandles_198870(priority, parent);
        }
        return collection.ptr;
    }

    CollectionPtr_198870<QueuedHandles_198870> collection;  // 08
    void* parent;  // 10
    std::uint32_t priority;  // 18
};

class QueuedActor_198870
{
public:
    virtual ~QueuedActor_198870();  // 00

    void QueueResources(void* a_arg2, AutoQueuedHandles_198870* a_collection);

    std::uint8_t unk08[0x2B8];  // 008
    ObjectRefHandle_198870 refHandle;  // 2C0
};
static_assert(offsetof(QueuedActor_198870, refHandle) == 0x2C0, "QueuedActor_198870::refHandle offset");
