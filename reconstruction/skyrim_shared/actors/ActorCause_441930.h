// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; permitted sibling game code; sibling source f3_decomp, cited for a resemblance only; sibling sources, through the included headers; the pinned image listing).
// Code origin: the constructors are written from the pinned image listing; the ActorCause class has the text of skyrim_shared/actors/ActorCause_441af0.h in open pull request 4546 (commit ec0ebcb349, same contributor, MIT); see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorCause, ActorCause::actor, ActorCause::origin, ActorCause::actorCauseID, ActorCause::refCount, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorCause::ActorCause: GUESS(low); the community header declares no constructor, but both functions fill in a new cause and return it
// Actor, TESObjectREFR, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::location: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// Actor::CreateHandle687400: GUESS(low); declared as in the merged skyrim/ai/combat/CombatGroup_821330.h
// BSSimpleList, BSSimpleList::BSSimpleList, BSSimpleList::operator new, BSSimpleList::AddHead, m_item, m_pkNext: STANDIN SIBLING(fo4-private@1b765c70, author-permission)
// unk00, a_subject, a_item, a_size, moved, lock, T, g_nextCauseID31e7738, g_lock31e7750, g_list31e7740: GUESS(low); that the first of the globals is the next free id follows from its use here
// g_invalidHandle219e55c: GUESS(low); the shared empty handle value, as the merged bsscript/GameFunctions_356ff0.h declares it
// NiPoint3, g_zeroPoint331c458: from skyrim/ai/combat/HitData_7ef7d0.h; BSPointerHandle: from skyrim_shared/refs/BSPointerHandleSmartPointer.h; MemoryManager: from bscore/MemoryManager.h; BSSpinLock and BSSpinLockGuard: from bscore/ZeroOverheadHeap.h and bscore/BSSpinLockGuard_2b4ad0.h, labelled there
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:59286 resembles BSSimpleList::AddHead (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSSimpleList::AddHead, BSSimpleList::BSSimpleList and BSSimpleList::operator new follow the merged bscore/BSSimpleList_2409f0.h, which adapted them from fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLockGuard_2b4ad0.h"
#include "../../bscore/MemoryManager.h"
#include "../../skyrim/ai/combat/HitData_7ef7d0.h"
#include "../refs/BSPointerHandleSmartPointer.h"

// A list whose head node is part of the list object. Declared again: bscore/BSSimpleList_442c60.h has no AddHead, and
// bscore/BSSimpleList_2409f0.h takes its nodes through C functions instead of the MemoryManager class.
template <class T>
class BSSimpleList
{
public:
    // Takes the memory of a node from the process allocator.
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Makes a node with the item and no follower.
    BSSimpleList(const T& a_item) : m_item(a_item), m_pkNext(nullptr) {}

    // Puts an item in front. The item of the head node, if there is one, first moves to a new node behind it.
    void AddHead(const T& a_item)
    {
        if (m_item) {
            BSSimpleList* const moved = new BSSimpleList(m_item);
            moved->m_pkNext = m_pkNext;
            m_pkNext = moved;
        }
        m_item = a_item;
    }

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};

class Actor;
using ActorHandle = BSPointerHandle<Actor>;

// Where a reference is placed. Declared again: the merged bscore/BSPointerHandleManagerInterface.h, which has it, brings its own NiPoint3 and
// BSPointerHandle.
struct OBJ_REFR
{
    std::uint8_t unk00[0x14];  // 00
    NiPoint3     location;     // 14
};
static_assert(offsetof(OBJ_REFR, location) == 0x14, "OBJ_REFR::location offset");

// An object placed in the world. Its bases are part of the unknown bytes. Declared again for the same reason: the merged
// bscore/BSPointerHandleManagerInterface.h, which has this view with its bases, cannot be included next to the point and handle classes used here.
class TESObjectREFR
{
public:
    std::uint8_t unk00[0x40];  // 00
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

// Declared again: the merged CombatGroup_821330.h, which has the same callee, declares the class without its base.
class Actor : public TESObjectREFR
{
public:
    // Presumably returns the handle that names this actor.
    ActorHandle CreateHandle687400();  // callee at 0x687400
};

// Who caused something, with the place it came from. Shared by count. Declared again: the merged skyrim_shared/refs/Explosion.h and
// skyrim_shared/extradata/ExtraActorCause_17c180.h leave most members out, and skyrim_shared/refs/Hazard_7ee740.h has hazard classes with it.
class ActorCause
{
public:
    ActorCause();                           // compared: 0x441930
    explicit ActorCause(Actor* a_subject);  // compared: 0x441cb0

    ActorHandle   actor;         // 00
    NiPoint3      origin;        // 04
    std::uint32_t actorCauseID;  // 10
    std::int32_t  refCount;      // 14
};
static_assert(offsetof(ActorCause, origin) == 0x4, "ActorCause::origin offset");
static_assert(offsetof(ActorCause, actorCauseID) == 0x10, "ActorCause::actorCauseID offset");
static_assert(offsetof(ActorCause, refCount) == 0x14, "ActorCause::refCount offset");
static_assert(sizeof(ActorCause) == 0x18, "ActorCause size");

extern const std::uint32_t g_invalidHandle219e55c;
extern std::uint32_t       g_nextCauseID31e7738;

// The list of all causes and the lock it is changed under. bscore/BSSimpleList_81840.h declares the same list with an unknown item type.
extern BSSpinLock                g_lock31e7750;
extern BSSimpleList<ActorCause*> g_list31e7740;
