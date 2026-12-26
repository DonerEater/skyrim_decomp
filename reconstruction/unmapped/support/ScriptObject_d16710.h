// Source exposure: mixed (this project's unit for 0xd40980; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// ScriptBase_d16710, NodeReference_d16710, ScriptObject_d16710, ScriptObjectOwner_d16710: GUESS(low) STANDIN
// unk00, object, a_block, first, second, unk78, function, static_assert, DeleteObject, a_object: GUESS(low)
// GCNode, ReleaseNoded15850, FunctionReferenced15850, g_globalHeap, Free: from the included headers, labelled there
#pragma once

#include "../../thirdparty/scaleform/FunctionReferenced15850_d15850.h"
#include "../../thirdparty/scaleform/GMemoryHeap_e00f30.h"

#include <cstdint>

// The first part of the object, which destroys itself.
struct ScriptBase_d16710
{
    ~ScriptBase_d16710();  // callee at 0xd116d0

    std::uint64_t unk00[13];  // 00
};

// A counted reference to an object of the collector.
struct NodeReference_d16710
{
    ~NodeReference_d16710() { ReleaseNoded15850(object); }

    GCNode* object;  // 00
};

struct ScriptObject_d16710 : public ScriptBase_d16710
{
    // Gives the block back to the heap it came from.
    static void operator delete(void* a_block) { g_globalHeap->Free(a_block); }

    NodeReference_d16710    first;     // 68
    NodeReference_d16710    second;    // 70
    std::uint64_t           unk78;     // 78
    FunctionReferenced15850 function;  // 80
};
static_assert(sizeof(ScriptObject_d16710) == 0x98, "the size the deleting destructor gives");

// Whatever keeps these objects.
struct ScriptObjectOwner_d16710
{
    // Destroys an object and frees it.
    static void DeleteObject(ScriptObject_d16710* a_object);
};
