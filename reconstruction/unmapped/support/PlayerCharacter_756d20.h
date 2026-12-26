// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the merged unit skyrim_shared/actors/PlayerCharacter_75ac60.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// kNoPlayerAction, kUnusedPlayerAction, GetHandle, playerActionCommentTimer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// TESObjectREFR, Function2e4920, refCount: STANDIN GUESS(low); partial view of TESObjectREFR (skyrim_shared/refs/TESObjectREFR.h), which cannot be included beside skyrim_shared/actors/PlayerCharacter_75ac60.h
// ObjectRefHandle, native, g_emptyHandle219e55c, CreateRefHandle17e640: STANDIN GUESS(low); as declared in skyrim_shared/actors/Actor_68fb00.h, which cannot be included beside skyrim_shared/actors/PlayerCharacter_75ac60.h
// ProcessLists, g_processLists219e570: STANDIN GUESS(low); partial view of ProcessLists (bsscript/ConsoleFunctions_370d70.h), which lacks the timer
// unk00, g_playerActionDuration209fae8: GUESS(low)
// a_ref, a_set, a_out, handle, a_action, a_object, current, previous, entry, currentEntry: GUESS(low)
// PlayerActionEntry, PlayerCharacter, duration, next, object: from skyrim_shared/actors/PlayerCharacter_75ac60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/PlayerCharacter_75ac60.h"

// A reference, reduced to its count word and the call that marks it.
class TESObjectREFR
{
public:
    void Function2e4920(bool a_set);  // callee at 0x2e4920, compared in skyrim_shared/refs/TESObjectREFR.cpp

    std::uint8_t  unk00[0x28];  // 00
    std::uint32_t refCount;     // 28
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");

// A handle to a reference.
struct ObjectRefHandle
{
    std::uint32_t native;  // 00
};

extern ObjectRefHandle g_emptyHandle219e55c;                                // not yet defined in this repository
void CreateRefHandle17e640(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640, not reconstructed here

// Gives the empty handle for a reference whose count in the low ten bits of refCount is zero, otherwise the handle made for it; without a reference the maker decides.
inline ObjectRefHandle GetHandle(TESObjectREFR* a_ref)
{
    if (a_ref && !(a_ref->refCount & 0x3FF)) {
        return g_emptyHandle219e55c;
    }
    ObjectRefHandle handle;
    CreateRefHandle17e640(handle, a_ref);
    return handle;
}

// The process lists, reduced to the time until somebody may comment on what the player does.
class ProcessLists
{
public:
    std::uint8_t unk00[0x1D0];              // 000
    float        playerActionCommentTimer;  // 1D0
};
static_assert(offsetof(ProcessLists, playerActionCommentTimer) == 0x1D0, "ProcessLists::playerActionCommentTimer offset");

extern ProcessLists* g_processLists219e570;          // not yet defined in this repository
extern float         g_playerActionDuration209fae8;  // not yet defined in this repository

// The end of the list of recent actions, and the mark of an action that is not in the list.
constexpr std::int32_t kNoPlayerAction = 15;
constexpr std::int32_t kUnusedPlayerAction = 16;
