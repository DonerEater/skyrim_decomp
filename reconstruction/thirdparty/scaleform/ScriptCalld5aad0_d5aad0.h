// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; FunctionReferenced5aad0 follows ScriptCallbackd1c7f0_d1c7f0.h of pull request 4096 (commit 7d97c9fb04, same contributor, CC0-1.0) and the merged 0xd6b140 (reconstruction/unmapped/support/FreeFunction_d6b140.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ReleaseNoded5aad0 and FunctionReferenced5aad0::~FunctionReferenced5aad0 follow ReleaseNode and FunctionReference::~FunctionReference of ScriptCallbackd1c7f0_d1c7f0.h of pull request 4096 (commit 7d97c9fb04, same contributor, CC0-1.0), which follow the merged unmapped/support/FreeFunction_d6b140.cpp (CC0-1.0).
// ScriptCalld5aad0, ScriptCalld5aad0::unk00, ScriptCalld5aad0::unk08, ScriptCalld5aad0::first, ScriptCalld5aad0::second, ScriptCalld5aad0::unk20, ScriptCalld5aad0::unk28, ScriptCalld5aad0::function, ScriptCalld5aad0::unk48, ScriptCalld5aad0::arguments: GUESS(low) STANDIN; probably a script function to be called later with its arguments
// FunctionReferenced5aad0, FunctionReferenced5aad0::function, FunctionReferenced5aad0::localFrame, FunctionReferenced5aad0::flags, FunctionReferenced5aad0::kFrameNotOwned, FunctionReferenced5aad0::kFunctionNotOwned, ReleaseNoded5aad0, a_object: GUESS(low) STANDIN; probably a script function with the frame of locals it runs in
// CountedReferenced5aad0, CountedReferenced5aad0::object, ArgumentListd5aad0, ArgumentListd5aad0::values, ArgumentListd5aad0::capacity: GUESS(low) STANDIN
// GRefCountNTSImpl: from thirdparty/scaleform/GRefCountNTSImpl.h; GCNode: from thirdparty/scaleform/GASRefCountCollector.h; ValueArrayd30610, ReleaseValuesd3f180: from unmapped/support/FreeFunction_d3f180.h; labelled there
#pragma once

#include "../../unmapped/support/FreeFunction_d3f180.h"
#include "GASRefCountCollector.h"
#include "GRefCountNTSImpl.h"

#include <cstddef>
#include <cstdint>

// Drops one reference to a collectable object, unless there is no object or its count is already zero.
inline void ReleaseNoded5aad0(GCNode* a_object)
{
    if (a_object && (a_object->refCount & GCNode::kCountMask)) {
        --a_object->refCount;
        a_object->Releasecf6c80();
    }
}

// Probably a script function with its frame of locals. A flag for each says that the reference is not counted.
struct FunctionReferenced5aad0
{
    static constexpr std::uint8_t kFrameNotOwned = 1;
    static constexpr std::uint8_t kFunctionNotOwned = 2;

    // Gives back the references that are counted and clears both pointers.
    ~FunctionReferenced5aad0()
    {
        if (!(flags & kFunctionNotOwned)) {
            ReleaseNoded5aad0(function);
        }
        function = nullptr;
        if (!(flags & kFrameNotOwned)) {
            ReleaseNoded5aad0(localFrame);
        }
        localFrame = nullptr;
    }

    GCNode*      function;    // 00
    GCNode*      localFrame;  // 08
    std::uint8_t flags;       // 10
};
static_assert(offsetof(FunctionReferenced5aad0, flags) == 0x10, "flags offset");

// Holds one reference to an object, or none.
struct CountedReferenced5aad0
{
    // Gives the reference back.
    ~CountedReferenced5aad0()
    {
        if (object) {
            object->Release();
        }
    }

    GRefCountNTSImpl* object;  // 00
};

// The script values handed to the function.
struct ArgumentListd5aad0
{
    // Destroys the values and frees their block.
    ~ArgumentListd5aad0() { ReleaseValuesd3f180(&values); }

    ValueArrayd30610 values;    // 00
    std::size_t      capacity;  // 10
};

struct ScriptCalld5aad0
{
    // Lets go of the arguments, the function and the two counted objects.
    ~ScriptCalld5aad0();  // compared: 0xd5aad0

    std::uint64_t           unk00;      // 00
    std::uint64_t           unk08;      // 08
    CountedReferenced5aad0  first;      // 10
    CountedReferenced5aad0  second;     // 18
    std::uint64_t           unk20;      // 20
    std::uint64_t           unk28;      // 28
    FunctionReferenced5aad0 function;   // 30
    std::uint64_t           unk48;      // 48
    ArgumentListd5aad0      arguments;  // 50
};
static_assert(offsetof(ScriptCalld5aad0, first) == 0x10, "first offset");
static_assert(offsetof(ScriptCalld5aad0, second) == 0x18, "second offset");
static_assert(offsetof(ScriptCalld5aad0, function) == 0x30, "function offset");
static_assert(offsetof(ScriptCalld5aad0, arguments) == 0x50, "arguments offset");
