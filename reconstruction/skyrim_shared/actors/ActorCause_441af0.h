// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; permitted sibling game code and a sibling source, through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the list and its lock are named as in skyrim_shared/actors/FreeFunction_441fb0 of open pull request 4210 (commit ba18474b9a, same contributor, MIT); names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorCause, ActorCause::actor, ActorCause::origin, ActorCause::actorCauseID, ActorCause::refCount, Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorCause::~ActorCause: GUESS(low); the callers at 0x441f30 and 0x442750 free the 0x18 bytes of the object right after this call
// BGSSaveLoadGame, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the loading flag is kLoading there
// gBGSSaveLoadGame: GUESS(low); the name of the merged skyrim_shared/refs/SaveLoadGlobals.h
// TestFlag, a_bit, kLoadingBit, kNoCauseID, DropNode441af0, RemoveItem441af0, g_lock31e7750, g_list31e7740, a_list, a_item, a_delete, a_data, node, previous, following, a_node, unk000, lock, T: GUESS(low); that the items are actor causes follows from the destructor, which takes its object out of the list
// NiPoint3: from skyrim/ai/combat/HitData_7ef7d0.h; BSPointerHandle: from skyrim_shared/refs/BSPointerHandleSmartPointer.h; BSSimpleList, m_item, m_pkNext: from bscore/BSSimpleList_442c60.h; BSSpinLock and BSSpinLockGuard: from bscore/ZeroOverheadHeap.h and bscore/BSSpinLockGuard_441af0.h, labelled there
// Adapted bodies: none in this file; bscore/BSSpinLockGuard_441af0.h and bscore/BSSimpleList_442c60.h disclose the lock and list bodies.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_442c60.h"
#include "../../bscore/BSSpinLockGuard_441af0.h"
#include "../../skyrim/ai/combat/HitData_7ef7d0.h"
#include "../refs/BSPointerHandleSmartPointer.h"

// Hands a node that is out of the list to a_delete, or deletes it when there is no such function.
template <class T>
inline void DropNode441af0(BSSimpleList<T>* a_node, void (*a_delete)(BSSimpleList<T>*, void*), void* a_data)
{
    a_node->m_pkNext = nullptr;
    if (a_delete) {
        a_delete(a_node, a_data);
    } else {
        delete a_node;
    }
}

// Takes the first node with the item out of the list. The head node is part of the list object, so it takes over its follower and the
// follower goes instead. The last two parameters are those of RemoveAll in the merged bscore/BSSimpleList_14c550.h, which is called with zeros there too.
template <class T>
inline void RemoveItem441af0(BSSimpleList<T>& a_list, T a_item, void (*a_delete)(BSSimpleList<T>*, void*), void* a_data)
{
    if (!a_item || (!a_list.m_pkNext && !a_list.m_item)) {
        return;
    }
    for (BSSimpleList<T>*node = &a_list, *previous = &a_list; node; previous = node, node = node->m_pkNext) {
        if (node->m_item == a_item) {
            if (node == &a_list) {
                BSSimpleList<T>* const following = a_list.m_pkNext;
                if (following) {
                    a_list.m_pkNext = following->m_pkNext;
                    a_list.m_item = following->m_item;
                    DropNode441af0(following, a_delete, a_data);
                } else {
                    a_list.m_item = nullptr;
                }
            } else {
                previous->m_pkNext = node->m_pkNext;
                DropNode441af0(node, a_delete, a_data);
            }
            return;
        }
    }
}

class ActorCause;

// The list's destructor is matched in bscore/BSSimpleList_442c60 at 0x442c60, for an item type that is not named there.
extern template BSSimpleList<ActorCause*>::~BSSimpleList();

// Declared again: the merged BGSSaveLoadGame_616e30.h types the flag word as one byte, and the others that have
// the word, such as Character_67f6f0.h, are the headers of other classes.
class BGSSaveLoadGame
{
public:
    // The number of the loading flag in the flag word.
    static constexpr std::uint32_t kLoadingBit = 1;

    // Whether the flag with this number is set.
    bool TestFlag(std::uint32_t a_bit) const { return (flags >> a_bit) & 1; }

    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t flags;          // 340
};
static_assert(offsetof(BGSSaveLoadGame, flags) == 0x340, "flags offset");

// The id of a cause that has none.
constexpr std::uint32_t kNoCauseID = 0xFFFFFFFF;

class Actor;
using ActorHandle = BSPointerHandle<Actor>;

// Who caused something, with the place it came from. Shared by count. Declared again: the merged skyrim_shared/refs/Explosion.h and
// skyrim_shared/extradata/ExtraActorCause_17c180.h leave most members out, and skyrim_shared/refs/Hazard_7ee740.h has hazard classes with it.
class ActorCause
{
public:
    ~ActorCause();  // compared: 0x441af0

    ActorHandle   actor;         // 00
    NiPoint3      origin;        // 04
    std::uint32_t actorCauseID;  // 10
    std::int32_t  refCount;      // 14
};
static_assert(offsetof(ActorCause, origin) == 0x4, "ActorCause::origin offset");
static_assert(offsetof(ActorCause, actorCauseID) == 0x10, "ActorCause::actorCauseID offset");
static_assert(sizeof(ActorCause) == 0x18, "ActorCause size");

extern BGSSaveLoadGame* gBGSSaveLoadGame;

// The list of all causes and the lock it is changed under. bscore/BSSimpleList_81840.h declares the same list with an unknown item type.
extern BSSpinLock                g_lock31e7750;
extern BSSimpleList<ActorCause*> g_list31e7740;
