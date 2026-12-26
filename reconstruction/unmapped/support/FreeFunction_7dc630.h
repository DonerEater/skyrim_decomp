// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle, BSPointerHandle::_handle: from the merged header BSPointerHandleSmartPointer.h, labelled there
// SmallArrayHolder7dbdc0, SmallArrayHolder7dbdc0::array, SmallArrayAllocator7dbdc0::Storage: from the merged header SmallArrayHolder7dbdc0_7dbdc0.h, labelled there
// Actor::CreateHandle687400: GUESS(low); the name of the merged CombatGroup_821330.h
// gNullHandle: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in skyrim_shared/world/BGSLocation.h
// Entry7dc630, Entry7dc630::unk00, Entry7dc630::actor, Entry7dc630::unk1C, GetEntry7dc630, Function7dc630, Function7dc760, a_holder, a_index, a_actor, handle, found: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleSmartPointer.h"
#include "SmallArrayHolder7dbdc0_7dbdc0.h"

class Actor;
using ActorHandle = BSPointerHandle<Actor>;

class Actor
{
public:
    // Returns the handle that names this actor.
    ActorHandle CreateHandle687400();  // callee at 0x687400
};

// The handle that names nothing.
extern std::uint32_t gNullHandle;  // data at 0x219e55c

// One element of the holder's array: something that waits for an actor.
struct Entry7dc630
{
    std::uint64_t unk00[3];  // 00
    ActorHandle   actor;     // 18
    std::uint32_t unk1C;     // 1C
};
static_assert(offsetof(Entry7dc630, actor) == 0x18, "Entry7dc630::actor offset");
static_assert(sizeof(Entry7dc630) == 0x20, "Entry7dc630 size");

// The element at an index of the holder's array.
inline Entry7dc630& GetEntry7dc630(SmallArrayHolder7dbdc0* a_holder, std::uint32_t a_index)
{
    return static_cast<Entry7dc630*>(a_holder->array.Storage())[a_index];
}

void Function7dc760(Actor* a_actor);  // callee at 0x7dc760

bool Function7dc630(SmallArrayHolder7dbdc0* a_holder, Actor* a_actor);  // compared: 0x7dc630
