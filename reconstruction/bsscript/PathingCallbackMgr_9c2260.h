// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the event handler is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141340000_0_f4.cpp:708
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::PathingCallbackMgr::ProcessEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// LatentPathingCallback, LatentPathingCallback::spVM, GetAt, RemoveAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LatentPathingCallback::stackID: GUESS(low); CommonLibSSE-NG uses this name for the number of a script stack, the sibling calls it uiStackID
// HashKey: GUESS(low); the name the merged unit bscore/ModelLoader_196d50.h uses
// PathingCallbackEntry_9c1c40::key, PathingCallbackEntry_9c1c40::callback, PathingCallbackEntry_9c1c40::next, FindEntry, kScriptContext, local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/papyrus/DelayFunctor_a48340.h"
#include "PathingCallbackMgr_9c1c40.h"
#include "../bscore/AutoMemContext.h"

// The script call that waits for a path.
struct LatentPathingCallback
{
    LatentPathingCallback() : stackID(0) {}

    std::uint32_t       stackID;  // 00
    BSTSmartPointer<VM> spVM;     // 08
};
static_assert(sizeof(LatentPathingCallback) == 0x10, "LatentPathingCallback size");

// One place of the table: the path request, the waiting call, and the next place of the same chain.
struct PathingCallbackEntry_9c1c40
{
    std::uint32_t                key;       // 00
    LatentPathingCallback        callback;  // 08
    PathingCallbackEntry_9c1c40* next;      // 18
};
static_assert(sizeof(PathingCallbackEntry_9c1c40) == 0x20, "PathingCallbackEntry_9c1c40 size");

void HashKey(std::uint32_t* a_hash, std::uint32_t a_key);  // compared callee: 0xce2570

// Allocations for scripts are booked under this context.
constexpr std::uint32_t kScriptContext = 0x14;
