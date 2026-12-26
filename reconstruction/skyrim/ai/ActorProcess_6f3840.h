// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names, 2013 map names, the image's type information and sibling game-code names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock: declared in bscore/BSSpinLock.h
// BSSpinLockGuard: declared in bscore/BSSpinLockGuard_199fa0.h
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: declared in bscore/BSTArray_ce0a20.h
// ActorProcess_6f3840: STANDIN GUESS(low); ActorProcess with the member functions compared here
// RemoveLastSpokenTo, HasLastSpokenTo, a_actor, a_index, unk00: GUESS(low)
// HighProcessData_6f3840: STANDIN GUESS(low); a view of HighProcessData
// AIProcess::high, HighProcessData::lastSpokenToArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorHandle, TESObjectREFR::CreateRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor_6f3840: STANDIN GUESS(low); a view of Actor, no field is read here
// lastSpokenToLock, unk000, ActorHandle::value, HandleArray6f3840, RemoveAt: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTArray_ce0a20.h"

// Names an actor without holding a reference to it.
struct ActorHandle
{
    bool operator==(const ActorHandle& a_other) const { return value == a_other.value; }

    std::uint32_t value;  // 00
};

class Actor_6f3840
{
public:
    ActorHandle CreateRefHandle();  // callee at 0x2f60c0
};

// The list of actors, with a removal by index.
class HandleArray6f3840 : public BSTArray<ActorHandle, BSTArrayHeapAllocator>
{
public:
    // Takes the element at a_index out; the elements after it move down. The same steps as BSTArray::Remove of the included header.
    void RemoveAt(std::uint32_t a_index)
    {
        if (QSize() == 1) {
            Clear();
        } else {
            DestructItems(a_index, 1);
            MoveItems(QItems(), a_index, a_index + 1, QSize() - a_index - 1, sizeof(ActorHandle));
            --iSize;
        }
    }
};

// The part of the high process data up to the lock of the list.
struct HighProcessData_6f3840
{
    std::uint64_t     unk000[6];          // 000
    HandleArray6f3840 lastSpokenToArray;  // 030
    BSSpinLock        lastSpokenToLock;   // 048
};
static_assert(offsetof(HighProcessData_6f3840, lastSpokenToArray) == 0x30, "HighProcessData::lastSpokenToArray offset");
static_assert(offsetof(HighProcessData_6f3840, lastSpokenToLock) == 0x48, "HighProcessData::lastSpokenToLock offset");

// The neighbours in ActorProcess_6f3a40.h use the array of bscore/BSTArray.h, which cannot be included together with this one.
class ActorProcess_6f3840
{
public:
    void RemoveLastSpokenTo(Actor_6f3840* a_actor);  // compared: 0x6f3840
    bool HasLastSpokenTo(Actor_6f3840* a_actor);     // compared: 0x6f3b70

private:
    std::uint64_t           unk00[2];  // 00
    HighProcessData_6f3840* high;      // 10
};
