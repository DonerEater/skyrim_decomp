// Source exposure: mixed (run-time type information; community headers, CrashLogger PDB names and layouts through hkbGenerator_bb1150.h; sibling decompilation code through hkaSkeleton_bf2d40.h; names from a sibling symbol file through hkArrayUtil.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// hkbBindableCollector, CacheBindablesCollector: EXE_RTTI
// Visit, Unk_01, owner, bindings, cached, ExpandBy, a_count, oldSize, needed, capacity, doubled, numElements, a_array, a_bindable: GUESS(low)
#pragma once

#include <cstdint>

#include "hkArray_bb1150.h"
#include "hkbGenerator_bb1150.h"

// Is shown the bindables that belong to a node.
class hkbBindableCollector
{
public:
    virtual void Visit(hkbBindable* a_bindable) = 0;  // 00
    virtual bool Unk_01();                            // 01
};

// Notes the bindables that have bindings, so that the owner need not look for them again.
class hkbBindable::CacheBindablesCollector : public hkbBindableCollector
{
public:
    void Visit(hkbBindable* a_bindable) override;  // 00, compared: 0xadbbc0
    bool Unk_01() override;                        // 01

    hkbBindable* owner;  // 08
};
static_assert(sizeof(hkbBindable::CacheBindablesCollector) == 0x10, "CacheBindablesCollector size");
