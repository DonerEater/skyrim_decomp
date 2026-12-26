// Source exposure: mixed (community declarations; the executable's run-time type information; sibling sources; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: shared declarations of the units that include this file, after the header that defines their NiPointer; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_9_f2.cpp:106 resembles BSPathingAvoidNodeArray::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_6_f2_mnipoint3copy-nipoint3math-nipoint3.cpp:121 resembles BSPathingAvoidNodeArray::IncRefCount (named by the origin check after the code was written; CC0-1.0)
// BSPathingRequest: EXE_RTTI
// BSPathingRequest::start, restrictions, BSPathingRestrictions, avoidNodeArray, areaRestrictions, BSPathingSearchAreaRestrictions, BSPathingSearchAreaRestrictions::center, radius: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingAvoidNodeArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name the merged skyrim/ai/AIProcess_6eca70.h uses
// BSPathingAvoidNode, refCount, items, capacity, BSPathingAvoidNodeArray::count, IncRefCount, DecRefCount, a_center, a_radius, unk* fields: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "BSPathingLocation_12181d0.h"

struct BSPathingAvoidNode;

// The places a path keeps away from: an engine array with a reference count behind it.
class BSPathingAvoidNodeArray
{
public:
    ~BSPathingAvoidNodeArray();  // callee at 0x46cf60

    void IncRefCount()
    {
        // the count is shared between threads, so it changes atomically
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared between threads, so it changes atomically
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    BSPathingAvoidNode* items;     // 00
    std::uint32_t       capacity;  // 08
    std::uint32_t       unk0C;     // 0C
    std::uint32_t       count;     // 10
    std::uint32_t       unk14;     // 14
    long                refCount;  // 18
    std::uint32_t       unk1C;     // 1C
};
static_assert(sizeof(BSPathingAvoidNodeArray) == 0x20, "BSPathingAvoidNodeArray size");

// The sphere a path search must stay in.
struct BSPathingSearchAreaRestrictions
{
    // A sphere around a point.
    BSPathingSearchAreaRestrictions(const NiPoint3& a_center, float a_radius) : center(a_center), radius(a_radius) {}

    NiPoint3 center;  // 00
    float    radius;  // 0C
};
static_assert(sizeof(BSPathingSearchAreaRestrictions) == 0x10, "BSPathingSearchAreaRestrictions size");

// What a path search must keep to.
struct BSPathingRestrictions
{
    NiPointer<BSPathingAvoidNodeArray> avoidNodeArray;    // 00
    BSPathingSearchAreaRestrictions    areaRestrictions;  // 08
};
static_assert(sizeof(BSPathingRestrictions) == 0x18, "BSPathingRestrictions size");

// Partial view up to the restrictions.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00

    std::uint32_t         unk0C;         // 0C
    BSPathingStart        start;         // 10
    std::uint8_t          unk48[0x50];   // 48
    BSPathingRestrictions restrictions;  // 98
};
static_assert(offsetof(BSPathingRequest, start) == 0x10, "BSPathingRequest::start offset");
static_assert(offsetof(BSPathingRequest, restrictions) == 0x98, "BSPathingRequest::restrictions offset");
