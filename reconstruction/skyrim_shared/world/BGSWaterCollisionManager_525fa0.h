// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts; names from a sibling symbol file through hkpCollidable_109bec0.h; sibling decompilation code through BSScrapArray_109bec0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except BSTSmallArrayHeapAllocator::data (see Adapted bodies); names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShape, hkpPhantomCallbackShape, BGSWaterUpdateI, bhkPlaceableWater: EXE_RTTI
// BSTSmallArrayHeapAllocator, local, heap, _capacity, data, BGSWaterCollisionManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetTransform, IsActive, RefreshOverlaps, ClearTrackedRefs, AddOverlappingCollidable, RemoveOverlappingCollidable: CRASHLOGGER_PDB(59818@2026.10.24)
// unk10, Overlap, collidable, unk08, TrackedBody, overlaps, overlapCount, Update, Unk_06, a_collidable, flags, trackedBodies, unk28, unk68, begin, end: GUESS(low)
// bhkPlaceableWater: the merged BhkPlaceableWater_2f9440.h has the same class under a capitalised name
// trackedBodies: CrashLogger has trackedBodies_data at this offset; Update is CrashLogger's name too; the slots are declared without the parameters they may have
// BGSWaterCollisionManager: a namespace in the community header; a class here, as in the merged headers of its other members
// Adapted bodies: BSTSmallArrayHeapAllocator::data from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 (MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray_109bec0.h"
#include "bshavok/hkReferencedObjectInlineView.h"
#include "bshavok/hkpCollidable_109bec0.h"

// Array storage that keeps up to N bytes inside itself.
template <std::size_t N>
class BSTSmallArrayHeapAllocator
{
public:
    bool  local() const { return _capacity < 0; }
    void* data() { return local() ? _data.local : _data.heap; }

    std::int32_t _capacity;  // 00, the highest bit marks storage inside the array
    union
    {
        void*        heap;
        std::uint8_t local[N];
    } _data;            // 08
};
static_assert(sizeof(BSTSmallArrayHeapAllocator<0x10>) == 0x18, "BSTSmallArrayHeapAllocator size");

class hkpShape : public hkReferencedObjectInlineView
{
public:
    ~hkpShape() override;
};

// The shape of a phantom that reports what enters and leaves it.
class hkpPhantomCallbackShape : public hkpShape
{
public:
    ~hkpPhantomCallbackShape() override;

    std::uint8_t unk10[0x10];  // 10
};
static_assert(sizeof(hkpPhantomCallbackShape) == 0x20, "hkpPhantomCallbackShape size");

// The owner of everything that reports water contact; only its nested types are known here.
class BGSWaterCollisionManager
{
public:
    // One overlap of a tracked body with the water.
    struct Overlap
    {
        hkpCollidable* collidable;  // 00
        std::uint64_t  unk08;       // 08
    };

    // The overlaps of one reference with the water.
    struct TrackedBody
    {
        Overlap* begin() { return static_cast<Overlap*>(overlaps.data()); }
        Overlap* end() { return begin() + overlapCount; }

        BSTSmallArrayHeapAllocator<0x10> overlaps;      // 00
        std::uint32_t                    overlapCount;  // 18
    };

    class BGSWaterUpdateI
    {
    public:
        virtual ~BGSWaterUpdateI();       // 00
        virtual void GetTransform();      // 01
        virtual void IsActive();          // 02
        virtual void RefreshOverlaps();   // 03
        virtual void Update();            // 04
        virtual void ClearTrackedRefs();  // 05
        virtual void Unk_06();            // 06

        void AddOverlappingCollidable(hkpCollidable* a_collidable);     // callee at 0x5257f0
        void RemoveOverlappingCollidable(hkpCollidable* a_collidable);  // callee at 0x525b10

        std::uint32_t          flags;          // 08
        BSTArray<TrackedBody*> trackedBodies;  // 10
        std::uint8_t           unk28[0x20];    // 28
    };

    class bhkPlaceableWater : public hkpPhantomCallbackShape, public BGSWaterUpdateI
    {
    public:
        void RefreshOverlaps() override;  // 03, compared: 0x525fa0

        std::uint64_t unk68;  // 68
    };
};
static_assert(sizeof(BGSWaterCollisionManager::Overlap) == 0x10, "Overlap size");
static_assert(offsetof(BGSWaterCollisionManager::TrackedBody, overlapCount) == 0x18, "TrackedBody::overlapCount offset");
static_assert(offsetof(BGSWaterCollisionManager::BGSWaterUpdateI, trackedBodies) == 0x10, "BGSWaterUpdateI::trackedBodies offset");
static_assert(sizeof(BGSWaterCollisionManager::BGSWaterUpdateI) == 0x48, "BGSWaterUpdateI size");
static_assert(sizeof(BGSWaterCollisionManager::bhkPlaceableWater) == 0x70, "bhkPlaceableWater size");
