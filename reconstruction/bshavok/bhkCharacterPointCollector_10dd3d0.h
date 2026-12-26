// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community and sibling declarations through the included headers; the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header; the public Fallout 4 sibling decompilation, found by a comparison after drafting).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharacterPointCollector: EXE_RTTI; the type descriptor of its virtual table
// AddCdPoint, Reset: CRASHLOGGER_PDB(59818@2026.10.24); as in hkpAllCdPointCollector_3ffbe0.h
// CollectorStorage10dd3d0, CollectorArray10dd3d0, data, capacity, other, array, a_other: GUESS(low) STANDIN
// a_point: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpAllCdPointCollector_10dd3d0: EXE_RTTI STANDIN; the image's name is the same without the address
// PointArray10dd3d0, PointArray10dd3d0::kNotOwned, PointArray10dd3d0::Clear, StartOver, storage, kNoLimit, hits: GUESS(low) STANDIN
// hkpCdPointCollector_3ff4d0, RootCdPoint_3ff4d0: from CdPointQuery_3ff4d0.h, labelled there
// hkArray: from hkArray.h, labelled there
// BSTArrayBase_ce0970: from bscore/BSTArray_ce0cb0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSTArray_ce0cb0.h"
#include "CdPointQuery_3ff4d0.h"
#include "hkArray.h"

// RULE-EXCEPTION: R1, hkpAllCdPointCollector of the merged CdPointQuery_3ff4d0.h empties its array again in its own
// constructor, which this collector leaves to the class made from it; so it and its array are declared again.

// The array of contacts, which starts in its own storage.
struct PointArray10dd3d0 : hkArray<RootCdPoint_3ff4d0>
{
    static constexpr std::int32_t kNotOwned = static_cast<std::int32_t>(0x80000000);

    PointArray10dd3d0()
    {
        _data = storage;
        _capacityAndFlags = 8 | kNotOwned;
        _size = 0;
    }
    ~PointArray10dd3d0();

    // Forgets the elements and keeps the storage.
    void Clear() { _size = 0; }

    RootCdPoint_3ff4d0 storage[8];  // 10
};

// A collector that keeps its contacts in an array.
class hkpAllCdPointCollector_10dd3d0 : public hkpCdPointCollector_3ff4d0
{
public:
    // Just below the largest number a float can hold.
    static constexpr float kNoLimit = 3.40282e+38f;

    // Starts without a limit.
    hkpAllCdPointCollector_10dd3d0() { earlyOutDistance = kNoLimit; }
    ~hkpAllCdPointCollector_10dd3d0() override;           // 00
    void AddCdPoint(const hkpCdPoint& a_point) override;  // 01
    void Reset() override;                                // 02

    // Forgets the contacts and the limit.
    void StartOver()
    {
        hits.Clear();
        earlyOutDistance = kNoLimit;
    }

    PointArray10dd3d0 hits;  // 10
};
static_assert(offsetof(hkpAllCdPointCollector_10dd3d0, hits) == 0x10, "hits offset");
static_assert(sizeof(hkpAllCdPointCollector_10dd3d0) == 0x220, "hkpAllCdPointCollector_10dd3d0 size");

// The storage of the array at the end of the collector.
class CollectorStorage10dd3d0
{
public:
    CollectorStorage10dd3d0();   // callee at 0xce1230, declared only
    ~CollectorStorage10dd3d0();  // callee at 0xce14e0, declared only

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(CollectorStorage10dd3d0) == 0x10, "CollectorStorage10dd3d0 size");

// An array made of its storage and its element count; the elements are not known here.
class CollectorArray10dd3d0 : public CollectorStorage10dd3d0, public BSTArrayBase_ce0970
{
};
static_assert(sizeof(CollectorArray10dd3d0) == 0x18, "CollectorArray10dd3d0 size");

class bhkCharacterPointCollector : public hkpAllCdPointCollector_10dd3d0
{
public:
    explicit bhkCharacterPointCollector(bhkCharacterPointCollector* a_other);  // compared: 0x10dd3d0
    ~bhkCharacterPointCollector() override;                                    // 00
    void AddCdPoint(const hkpCdPoint& a_point) override;                       // 01
    void Reset() override;                                                     // 02

    bhkCharacterPointCollector* other;  // 220
    CollectorArray10dd3d0       array;  // 228
};
static_assert(offsetof(bhkCharacterPointCollector, other) == 0x220, "other offset");
static_assert(sizeof(bhkCharacterPointCollector) == 0x240, "bhkCharacterPointCollector size");
