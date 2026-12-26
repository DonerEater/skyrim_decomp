// Source exposure: mixed (this project's unit for 0xd7d1f0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// CountedPart_d40be0, PartPointer_d40be0, CharacterHandle_d40be0, CharacterHandlePtr_d40be0, ScriptValue_d40be0, ScriptFrame_d40be0, ScriptFrameOwner_d40be0: GUESS(low) STANDIN
// Release, object, a_block, refCount, unk00, name, unk18, target, unk28, first, second, unk70, third, part, fourth, owner, unkC8, static_assert, DeleteFrame, a_frame: GUESS(low)
// GString, g_globalHeap, Free: from the included headers, labelled there
#pragma once

#include "../../thirdparty/scaleform/GString_cff530.h"

#include <cstdint>

class CountedPart_d40be0
{
public:
    void Release();  // callee at 0xcf3250
};

struct PartPointer_d40be0
{
    ~PartPointer_d40be0()
    {
        if (object) {
            object->Release();
        }
    }

    CountedPart_d40be0* object;  // 00
};

class CharacterHandle_d40be0
{
public:
    ~CharacterHandle_d40be0();  // callee at 0xd30920

    // The handle goes back to the global heap.
    static void operator delete(void* a_block) { g_globalHeap->Free(a_block); }

    // Drops one reference; the last owner deletes the handle. The count is not thread-safe.
    void Release()
    {
        --refCount;
        if (refCount <= 0) {
            delete this;
        }
    }

    std::int32_t refCount;  // 00
};

struct CharacterHandlePtr_d40be0
{
    ~CharacterHandlePtr_d40be0()
    {
        if (object) {
            object->Release();
        }
    }

    CharacterHandle_d40be0* object;  // 00
};

// A script value.
struct ScriptValue_d40be0
{
    ~ScriptValue_d40be0();  // callee at 0xd0be30

    std::uint64_t unk00[4];  // 00
};

// guess: what a script keeps while it runs.
struct ScriptFrame_d40be0
{
    // Gives the block back to the heap it came from.
    static void operator delete(void* a_block) { g_globalHeap->Free(a_block); }

    std::uint64_t             unk00[2];  // 00
    GString                   name;      // 10
    std::uint64_t             unk18;     // 18
    CharacterHandlePtr_d40be0 target;    // 20
    std::uint64_t             unk28;     // 28
    ScriptValue_d40be0        first;     // 30
    ScriptValue_d40be0        second;    // 50
    std::uint64_t             unk70;     // 70
    ScriptValue_d40be0        third;     // 78
    PartPointer_d40be0        part;      // 98
    ScriptValue_d40be0        fourth;    // A0
    PartPointer_d40be0        owner;     // C0
    std::uint64_t             unkC8;     // C8
};
static_assert(sizeof(ScriptFrame_d40be0) == 0xD0, "the size the deleting destructor gives");

// Whatever keeps the frames.
struct ScriptFrameOwner_d40be0
{
    // Destroys a frame and frees it.
    static void DeleteFrame(ScriptFrame_d40be0* a_frame);
};
