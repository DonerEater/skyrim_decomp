// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling game-code list through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the insertion is the one of the merged bscore/BSSimpleList_2409f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessLists, aliveActorList: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPointerHandle, ActorHandle, Actor, operator bool, operator==: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessLists::AddAliveActor, IsInList, handle, a_actor, a_list, a_item, a_other, unk000: GUESS(low)
// BSSimpleList: declared in bscore/BSSimpleList_2409f0.h, labelled there
// The shared ProcessLists_782700.h is not used: its handle class has no comparison, and changing it would touch every unit that looks a handle up.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_2409f0.h"

class Actor;

// Names a reference without keeping it alive.
template <class T>
class BSPointerHandle
{
public:
    explicit operator bool() const { return handle != 0; }
    bool operator==(const BSPointerHandle& a_other) const { return handle == a_other.handle; }

    std::uint32_t handle;  // 00
};

using ActorHandle = BSPointerHandle<Actor>;

// Tells whether a list holds an item.
template <class T>
bool IsInList(const BSSimpleList<T>& a_list, const T& a_item)
{
    for (const BSSimpleList<T>* node = &a_list; node; node = node->m_pkNext) {
        if (node->m_item == a_item) {
            return true;
        }
    }
    return false;
}

class ProcessLists
{
public:
    void AddAliveActor(const ActorHandle& a_actor);  // compared: 0x77e410

    std::uint8_t              unk000[0x170];   // 000
    BSSimpleList<ActorHandle> aliveActorList;  // 170
};
static_assert(offsetof(ProcessLists, aliveActorList) == 0x170, "ProcessLists::aliveActorList offset");
