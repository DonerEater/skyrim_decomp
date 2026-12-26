// Source exposure: mixed (the pinned image listing; the included headers skyrim_shared/actors/ActorValueList.h and bscore/AutoMemContext.h, which draw on CommonLibSSE-NG declarations, CrashLogger PDB names, FO4 PDB symbol names and sibling source, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// ActorValueList_442ea0: GUESS(low) CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view of ActorValueList (skyrim_shared/actors/ActorValueList.h), which lacks the constructor and the base that keeps the instance pointer
// Singleton442ea0, T, CreateValues443660, kValueCount, kMemoryContext, context, i: GUESS(low)
// ActorValueList, actorValues, gActorValues: from skyrim_shared/actors/ActorValueList.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there (included by the .cpp)
// std::uint32_t: the standard library's own names
#pragma once

#include <cstddef>
#include <cstdint>

#include "ActorValueList.h"

// The base of a class with one instance: gActorValues points to the object while it lives.
template <class T>
class Singleton442ea0
{
public:
    // Makes this object the instance.
    Singleton442ea0() { gActorValues = static_cast<T*>(this); }

    // Leaves no instance behind.
    ~Singleton442ea0() { gActorValues = nullptr; }
};

// The list with its constructor.
class ActorValueList_442ea0 : public Singleton442ea0<ActorValueList_442ea0>, public ActorValueList
{
public:
    // Makes the object the instance, sets all pointers of the list to null and calls CreateValues443660. The last two
    // steps run in a memory context of their own.
    ActorValueList_442ea0();  // compared: 0x442ea0

    void CreateValues443660();  // callee at 0x443660, not reconstructed here; guess: creates the values of the list

    static constexpr int           kValueCount = 164;      // how many pointers the list has
    static constexpr std::uint32_t kMemoryContext = 0x68;  // the memory context of the constructor
};
static_assert(sizeof(ActorValueList::actorValues) == ActorValueList_442ea0::kValueCount * sizeof(void*), "one pointer for each value");
static_assert(sizeof(ActorValueList_442ea0) == sizeof(ActorValueList), "the base that keeps the instance pointer takes no room");
