// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; run-time type names; the public Fallout 3 sibling decompilation through the origin check only; community declarations and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00920000_o2_2.cpp:1707 resembles hkpAllCdPointCollector::hkpAllCdPointCollector (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00920000_o2_2.cpp:1708 resembles hkpAllCdPointCollector::Reset (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// hkpAllCdPointCollector: EXE_RTTI
// AddCdPoint, Reset, hits, earlyOutDistance, hkpCdPoint, hkpCollidable, contact, position, separatingNormal, rootCollidableA, shapeKeyA, rootCollidableB, shapeKeyB: CRASHLOGGER_PDB(59818@2026.10.24)
// Contact_105dbf0, RootContact_105dbf0, InplaceArray_105dbf0, hkpCdPointCollector_105dbf0: CRASHLOGGER_PDB(59818@2026.10.24); views of hkContactPoint, hkpRootCdPoint, hkInplaceArray and hkpCdPointCollector
// kMaxDistance, storage: GUESS(low)
// BhkContactCollector_105dbf0, Create, a_size, a_id, collector, phantom, kPhantomMemoryContext: GUESS(low)
// Adapted bodies: none
#pragma once

#include "../bscore/AutoMemContext.h"
#include "../gamebryo/nimain/NiPointer.h"
#include "hkArray.h"
#include "hkVector4.h"

#include <cstddef>
#include <cstdint>

struct hkpCdPoint;
struct hkpCollidable;

struct Contact_105dbf0
{
    hkVector4 position;          // 00
    hkVector4 separatingNormal;  // 10
};

// One contact between two root bodies.
struct RootContact_105dbf0
{
    Contact_105dbf0      contact;          // 00
    const hkpCollidable* rootCollidableA;  // 20
    std::uint32_t        shapeKeyA;        // 28
    const hkpCollidable* rootCollidableB;  // 30
    std::uint32_t        shapeKeyB;        // 38
};
static_assert(sizeof(RootContact_105dbf0) == 0x40, "RootContact_105dbf0 size");

// Room for some elements in the array itself; the flag in the capacity says that this storage is not given back.
template <class T, int kCount>
struct InplaceArray_105dbf0 : hkArray<T>
{
    InplaceArray_105dbf0() : hkArray<T>(storage, 0, hkArray<T>::kDontDeallocate | kCount) {}

    T storage[kCount];  // 10
};

class hkpCdPointCollector_105dbf0
{
public:
    virtual ~hkpCdPointCollector_105dbf0() {}                // 00
    virtual void AddCdPoint(const hkpCdPoint& a_point) = 0;  // 01
    // Forgets the distance to stop at.
    virtual void Reset() { earlyOutDistance = kMaxDistance; }  // 02, compared in unmapped/support/Obj3fff10.cpp

    static constexpr float kMaxDistance = 3.40282e+38f;

    float earlyOutDistance;  // 08
};

// A collector that keeps its contacts in an array. The merged hkpAllCdPointCollector_3ffbe0.h has the same class without a
// constructor.
class hkpAllCdPointCollector : public hkpCdPointCollector_105dbf0
{
public:
    // Starts in the state Reset leaves.
    hkpAllCdPointCollector() { hkpAllCdPointCollector::Reset(); }
    ~hkpAllCdPointCollector() override;                   // 00, callee at 0x3ffbe0
    void AddCdPoint(const hkpCdPoint& a_point) override;  // 01, body at 0xb3a140

    // Drops the contacts and the distance to stop at.
    void Reset() override  // 02, compared in unmapped/support/Obj3fff00.cpp
    {
        hits._size = 0;
        hkpCdPointCollector_105dbf0::Reset();
    }

    InplaceArray_105dbf0<RootContact_105dbf0, 8> hits;  // 10
};
static_assert(sizeof(hkpAllCdPointCollector) == 0x220, "hkpAllCdPointCollector size");

// A phantom of the engine and the collector of the contacts it reports. The merged units name the same object Pool_105e1d0
// (unmapped/support/FreeFunction_105e1d0.h) and Obj105df90 (bshavok/Obj105df90.h).
class BhkContactCollector_105dbf0
{
public:
    BhkContactCollector_105dbf0(float a_size, std::uint32_t a_id);  // compared: 0x105dbf0
    ~BhkContactCollector_105dbf0();                                // compared: 0x105dc50

    void Create(float a_size, std::uint32_t a_id);  // callee at 0x105e320

    hkpAllCdPointCollector collector;  // 000
    NiPointer<NiRefObject> phantom;    // 220
};
static_assert(offsetof(BhkContactCollector_105dbf0, phantom) == 0x220, "BhkContactCollector_105dbf0 phantom offset");
static_assert(sizeof(BhkContactCollector_105dbf0) == 0x230, "BhkContactCollector_105dbf0 size");
