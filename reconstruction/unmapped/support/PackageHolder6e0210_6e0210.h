// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PackageHolder6e0210, Reset, SetData6e0f50, Notify6e0e60, Package6e0210, PackageEvent6e0210, Unk01, Unk02, Unk03, Unk04, a_data, a_event, a_source, event, guard, holder, lock, package, source, unk08, unk18, unk1C, unk20, unk24, unk28, a_result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLockGuard_199fa0.h"

class Package6e0210
{
public:
    virtual ~Package6e0210();  // 00
    virtual void  Unk01();     // 01
    virtual void* Unk02();     // 02
    virtual void  Unk03();     // 03
    virtual void  Unk04();     // 04
};

class PackageHolder6e0210;

struct PackageEvent6e0210
{
    void*                source;  // 00
    PackageHolder6e0210* holder;  // 08
};

class PackageHolder6e0210
{
public:
    // Makes the calls to the package and the holder, then sets the five members from unk18 on.
    void Reset(void* a_source);  // compared: 0x6e0210

    void Notify6e0e60(void* a_result, PackageEvent6e0210* a_event);  // callee at 0x6e0e60, declared only
    void SetData6e0f50(void* a_data);                                // callee at 0x6e0f50, declared only

    BSSpinLock     lock;     // 00
    std::uint64_t  unk08;    // 08
    Package6e0210* package;  // 10
    std::uint32_t  unk18;    // 18
    std::int32_t   unk1C;    // 1C
    float          unk20;    // 20
    std::uint32_t  unk24;    // 24
    std::uint32_t  unk28;    // 28
};
static_assert(offsetof(PackageHolder6e0210, unk28) == 0x28, "PackageHolder6e0210::unk28 offset");
