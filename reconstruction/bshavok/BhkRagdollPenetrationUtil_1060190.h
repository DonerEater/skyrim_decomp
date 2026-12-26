// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the 2013 map's symbol names; community declarations and the sibling decompilations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BhkRagdollPenetrationUtil_1060190, PenetrationRecord_1060190, RayArray_1060190, Deletable_1060190: GUESS(low) STANDIN
// hkReferencedObject: CRASHLOGGER_PDB(59818@2026.10.24)
// removeReference: SYMBOLS(tesv-2013-map)
// Clear, records, unk00, unk08, unk28, unk30, caster, first, second, rays, kUtilMemoryContext: GUESS(low)
// Adapted bodies: none
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray.h"
#include "bshavok/hkArray.h"

#include <cstddef>
#include <cstdint>

class hkReferencedObject
{
public:
    void removeReference() const;  // callee at 0xaa2770
};

class Deletable_1060190
{
public:
    virtual ~Deletable_1060190();  // 00
};

// An array of records of 0x30 bytes.
struct RayArray_1060190 : hkArray<void>
{
    ~RayArray_1060190();  // callee at 0x10616b0
};

constexpr std::uint32_t kUtilMemoryContext = 0x36;

// What is kept for one ragdoll.
struct PenetrationRecord_1060190
{
    ~PenetrationRecord_1060190()
    {
        AutoMemContext context(kUtilMemoryContext);
        if (first) {
            first->removeReference();
        }
        if (second) {
            second->removeReference();
        }
        delete caster;
    }

    std::uint64_t       unk00;   // 00
    hkReferencedObject* first;   // 08
    Deletable_1060190*  caster;  // 10
    hkReferencedObject* second;  // 18
    RayArray_1060190    rays;    // 20
    std::uint64_t       unk30;   // 30
};
static_assert(sizeof(PenetrationRecord_1060190) == 0x38, "PenetrationRecord_1060190 size");

// The merged BhkRagdollPenetrationUtil_1061a80.h has this class with untyped members and names the function Function1060190.
class BhkRagdollPenetrationUtil_1060190
{
public:
    void Clear();  // compared: 0x1060190

    std::uint64_t         unk00;    // 00
    std::uint64_t         unk08;    // 08
    BSTArray<PenetrationRecord_1060190*> records;  // 10
    std::uint64_t         unk28;    // 28
    std::uint64_t         unk30;    // 30
};
static_assert(offsetof(BhkRagdollPenetrationUtil_1060190, records) == 0x10, "BhkRagdollPenetrationUtil_1060190 records offset");
static_assert(offsetof(BhkRagdollPenetrationUtil_1060190, unk30) == 0x30, "BhkRagdollPenetrationUtil_1060190 unk30 offset");
