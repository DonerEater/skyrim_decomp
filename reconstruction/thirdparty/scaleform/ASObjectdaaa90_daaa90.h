// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, on the object stand-in of the merged GASObject_d125c0.h.
// SPDX-License-Identifier: CC0-1.0
// ASObjectdaaa90, ASObjectdaaa90::Functiondaaa90: STANDIN GUESS(low); a script object that stands for a character, slot 0x01 of its table
// GFxCharacterHandle, GFxCharacterHandle::~GFxCharacterHandle: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// CharacterHandlePtrdaaa90, CharacterHandlePtrdaaa90::~CharacterHandlePtrdaaa90: STANDIN GUESS(low)
// GFxCharacterHandle::Release, refCount, pObject, unk68, handle, a_block: GUESS(low)
// GASObject, GASObject::Functiond125c0, GMemoryHeap, g_globalHeap3275ae0: from GASObject_d125c0.h, labelled there
#pragma once

#include "GASObject_d125c0.h"

#include <cstddef>
#include <cstdint>

// A counted link to a character that may be gone already.
class GFxCharacterHandle
{
public:
    ~GFxCharacterHandle();  // callee at 0xd30920, declared only

    // The handle goes back to the global heap.
    static void operator delete(void* a_block) { g_globalHeap3275ae0->Free(a_block); }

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

// Holds one reference to a handle.
struct CharacterHandlePtrdaaa90
{
    // Drops the reference.
    ~CharacterHandlePtrdaaa90()
    {
        if (pObject) {
            pObject->Release();
        }
    }

    GFxCharacterHandle* pObject;  // 00
};

class ASObjectdaaa90 : public GASObject
{
public:
    // Slot 0x01 of the table. Declared as a plain member, because the merged GASObject has no virtual functions.
    void Functiondaaa90();  // compared: 0xdaaa90

    void*                    unk68;   // 68
    CharacterHandlePtrdaaa90 handle;  // 70
};
static_assert(offsetof(ASObjectdaaa90, unk68) == 0x68, "unk68 offset");
static_assert(offsetof(ASObjectdaaa90, handle) == 0x70, "handle offset");
