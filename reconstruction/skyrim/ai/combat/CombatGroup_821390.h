// Source exposure: mixed (community declarations; CrashLogger PDB layout; the pinned image listing).
// Code origin: reconstructed from the pinned image listing; the search loop follows the merged unit unmapped/support/FreeFunction_821440 (CC0-1.0); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatGroup, CombatGroup::groupID, CombatGroup::groupIndex, CombatGroup::targets, CombatTarget, CombatTarget::targetHandle, ActorHandle, BSPointerHandle, BSTArray, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// CombatGroup::Function821390, BSPointerHandle::handle, BSTArray::entries, BSTArray::unk08, BSTArray::count, CombatTarget::unk04, a_handle, result, entry, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

using ActorHandle = BSPointerHandle<Actor>;

template <class T>
class BSTArray
{
public:
    T*            entries;  // 00
    std::uint64_t unk08;    // 08
    std::uint32_t count;    // 10
};

class CombatTarget
{
public:
    ActorHandle  targetHandle;  // 00
    std::uint8_t unk04[0xA4];   // 04
};
static_assert(sizeof(CombatTarget) == 0xA8, "CombatTarget size");

// The merged views of this class declare the targets as bytes or as a plain pointer and a number, so the part
// used here is declared again with the typed array.
class CombatGroup
{
public:
    CombatTarget* Function821390(const ActorHandle& a_handle);  // compared: 0x821390

    std::uint32_t          groupID;     // 00
    std::uint32_t          groupIndex;  // 04
    BSTArray<CombatTarget> targets;     // 08
};
static_assert(offsetof(CombatGroup, targets) == 0x08, "CombatGroup::targets offset");
