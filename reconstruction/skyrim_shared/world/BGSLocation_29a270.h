// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names; the context scope is the one in the shared header.
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// BGSLocation_29a270, RefObject_29a270, RefPtr_29a270, LocationArray_29a270, ObjectManager_29a270, LocationHandler_29a270, ReleaseLoaded, DecRef, Reset, Free, Clear, RemoveObject_fc2e10, ReleaseArray_2048d0, g_objectManager_331f570, g_locationHandler_219e5b8, kLocationContext, refCount, object, data, capacity, size, unk08, unk0C, unk50, old, count, a_object, a_flag, a_array, a_location: GUESS(low) STANDIN
// parentLoc, promoteRefsTask, promotedRefs, loadedCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of BGSLocation at 0x48, 0xA8, 0xB0 and 0xC8
#pragma once

#include <intrin.h>
#include <cstdint>

#include "bscore/AutoMemContext.h"

// A reference-counted object.
struct RefObject_29a270
{
    virtual ~RefObject_29a270();

    // The count is shared between threads, so it drops atomically.
    long DecRef() { return _InterlockedDecrement(&refCount); }

    long refCount;  // 08
};

// An owning pointer to a reference-counted object; dropping the last reference deletes it.
struct RefPtr_29a270
{
    void Reset()
    {
        RefObject_29a270* old = object;
        if (old) {
            object = nullptr;
            long count = old->DecRef();
            if (count == 0) {
                delete old;
            }
        }
    }

    RefObject_29a270* object;
};

struct BGSLocation_29a270;

// A heap array of the location's loaded entries.
struct LocationArray_29a270
{
    void Free();  // callee at 0xce0ed0

    void Clear()
    {
        if (data) {
            Free();
            size = 0;
        }
    }

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

struct ObjectManager_29a270
{
    void RemoveObject_fc2e10(RefObject_29a270* a_object, bool a_flag);  // callee at 0xfc2e10
};

struct LocationHandler_29a270
{
    void ReleaseArray_2048d0(LocationArray_29a270* a_array, BGSLocation_29a270* a_location);  // callee at 0x2048d0
};

extern ObjectManager_29a270* g_objectManager_331f570;        // data at 0x331f570
extern LocationHandler_29a270* g_locationHandler_219e5b8;  // data at 0x219e5b8

// A location; only the parent link and the loaded state are declared.
struct BGSLocation_29a270
{
    virtual ~BGSLocation_29a270();  // 00
    void ReleaseLoaded();

    std::uint8_t unk08[0x40];  // 08
    BGSLocation_29a270* parentLoc;       // 48
    std::uint8_t unk50[0x58];
    RefPtr_29a270 promoteRefsTask;          // A8
    LocationArray_29a270 promotedRefs;    // B0
    // volatile: CommonLibSSE-NG declares this counter volatile (RE/B/BGSLocation.h)
    volatile long loadedCount;           // C8
};

constexpr std::uint32_t kLocationContext = 0x6B;
