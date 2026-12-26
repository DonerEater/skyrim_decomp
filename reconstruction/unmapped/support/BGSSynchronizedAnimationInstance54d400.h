// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names and 2013 map names through the included headers; the image's run-time type information; the pinned image listing; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; the records follow unmapped/support/BGSSynchronizedAnimationInstance_54d4c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSynchronizedAnimationInstance54d400: STANDIN EXE_RTTI; a view of BGSSynchronizedAnimationInstance with its counted base, which the merged units 0x54d4c0 and 0x54e8c0 leave out
// SynchronizedClipGenerator54d400: STANDIN EXE_RTTI; a view of BSSynchronizedClipGenerator, whose merged declaration keeps the member at 0x70 as an open pointer; that the record points at this class is a guess
// ReferencePointer54d400, BGSSynchronizedAnimationInstance54d400::AttachToGenerators, SyncRecord54d400, SyncRecordArray54d400: GUESS(low) STANDIN
// handle, unk04, generator, unk10, unk00, scene, object, T, a_object, capacity, heap, local, size, lock, unk18, records, data, begin, end: GUESS(low)
// BSTArrayIterator: from unmapped/support/BGSSynchronizedAnimationInstance_54e8c0.h, labelled there
// hkReferencedObject: from bshavok/hkReferencedObject_aa26b0.h, labelled there
// BSReadWriteLock, BSReadLockGuard: from bscore/BSReadWriteLock.h, labelled there
#pragma once

#include "../../bscore/BSReadWriteLock.h"
#include "../../bshavok/hkReferencedObject_aa26b0.h"
#include "BGSSynchronizedAnimationInstance_54e8c0.h"
#include <cstddef>
#include <cstdint>

// Holds one reference on a Havok object.
template <class T>
struct ReferencePointer54d400
{
    // Takes a reference on the new object, then gives up the one on the old object.
    ReferencePointer54d400& operator=(T* a_object)
    {
        if (a_object) {
            a_object->AddReference();
        }
        if (object) {
            object->RemoveReference();
        }
        object = a_object;
        return *this;
    }

    T* object;  // 00
};

class BGSSynchronizedAnimationInstance54d400;

class SynchronizedClipGenerator54d400
{
public:
    std::uint8_t                                                   unk00[0x70];  // 00
    ReferencePointer54d400<BGSSynchronizedAnimationInstance54d400> scene;        // 70
};
static_assert(offsetof(SynchronizedClipGenerator54d400, scene) == 0x70, "scene offset");

// One participant of the synchronized animation.
struct SyncRecord54d400
{
    std::uint32_t                    handle;     // 00
    std::uint32_t                    unk04;      // 04
    SynchronizedClipGenerator54d400* generator;  // 08
    std::uint64_t                    unk10;      // 10
};
static_assert(sizeof(SyncRecord54d400) == 0x18, "SyncRecord54d400 size");

// A small array with room for three records before it needs a heap block.
struct SyncRecordArray54d400
{
    // The records, wherever they are kept.
    SyncRecord54d400* data() { return capacity < 0 ? local : heap; }
    // The first record, or nothing when there is none.
    BSTArrayIterator<SyncRecord54d400> begin()
    {
        if (!size) {
            return BSTArrayIterator<SyncRecord54d400>(nullptr);
        }
        return BSTArrayIterator<SyncRecord54d400>(data());
    }
    // One past the last record, or nothing when there is none.
    BSTArrayIterator<SyncRecord54d400> end()
    {
        if (!size) {
            return BSTArrayIterator<SyncRecord54d400>(nullptr);
        }
        return BSTArrayIterator<SyncRecord54d400>(data() + size);
    }

    std::int32_t capacity;  // 00; negative while the records are stored inline
    union
    {
        SyncRecord54d400* heap;
        SyncRecord54d400  local[3];
    };                   // 08
    std::uint32_t size;  // 50
};
static_assert(offsetof(SyncRecordArray54d400, size) == 0x50, "size offset");

class BGSSynchronizedAnimationInstance54d400 : public hkReferencedObject
{
public:
    void AttachToGenerators();  // compared: 0x54d400

    BSReadWriteLock       lock;        // 10
    std::uint8_t          unk18[0x8];  // 18
    SyncRecordArray54d400 records;     // 20
};
static_assert(offsetof(BGSSynchronizedAnimationInstance54d400, lock) == 0x10, "lock offset");
static_assert(offsetof(BGSSynchronizedAnimationInstance54d400, records) == 0x20, "records offset");
