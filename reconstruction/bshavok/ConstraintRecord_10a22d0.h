// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations and the sibling decompilations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpConstraintInstance: CRASHLOGGER_PDB(59818@2026.10.24)
// ConstraintRecord_10a22d0, RecordBody_10a22d0, BodyInfo_10a22d0: GUESS(low) STANDIN
// IsOrderedBefore, GetPivotsInWorld, GetOrder, order, info, bodyA, bodyB, constraint, unk00, a_pivotA, a_pivotB, a_left, a_right, kPivotCount: GUESS(low)
// SortRecords, RecordOrder, unk008, unk020, unk170, unk17C, unk181, a_records, a_count, a_isBefore, a_source, pass, i, moved: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkVector4_b06940.h"

class hkpConstraintInstance
{
public:
    // The points of the two bodies that the constraint holds together, in world space.
    void GetPivotsInWorld(hkVector4& a_pivotA, hkVector4& a_pivotB) const;  // callee at 0xb63aa0
};

// The part of a body's data that gives it a place in the order.
struct BodyInfo_10a22d0
{
    std::uint8_t  unk00[0x13C];  // 000
    std::uint32_t order;         // 13C
};
static_assert(offsetof(BodyInfo_10a22d0, order) == 0x13C, "BodyInfo_10a22d0 order offset");

struct RecordBody_10a22d0
{
    std::uint32_t GetOrder() const { return info->order; }

    std::uint8_t            unk00[0x78];  // 00
    const BodyInfo_10a22d0* info;         // 78
};
static_assert(offsetof(RecordBody_10a22d0, info) == 0x78, "RecordBody_10a22d0 info offset");

// One constraint with the data the solver needs for it.
struct ConstraintRecord_10a22d0
{
    ConstraintRecord_10a22d0(const ConstraintRecord_10a22d0& a_source);             // callee at 0x10a23c0
    ConstraintRecord_10a22d0& operator=(const ConstraintRecord_10a22d0& a_source);  // callee at 0x10a2610

    const hkpConstraintInstance* constraint;  // 000
    std::uint64_t                unk008;      // 008
    const RecordBody_10a22d0*    bodyA;       // 010
    const RecordBody_10a22d0*    bodyB;       // 018
    hkVector4                    unk020[21];  // 020
    std::uint32_t                unk170[3];   // 170
    bool                         unk17C[5];   // 17C
    std::uint8_t                 unk181[15];  // 181
};
static_assert(sizeof(ConstraintRecord_10a22d0) == 0x190, "ConstraintRecord_10a22d0 size");

// Gives constraints an order that does not depend on their addresses.
bool IsOrderedBefore(const ConstraintRecord_10a22d0& a_left, const ConstraintRecord_10a22d0& a_right);  // compared: 0x10a27a0

// Tells whether the first record belongs in front of the second; IsOrderedBefore is such a function.
using RecordOrder = bool (*)(const ConstraintRecord_10a22d0& a_left, const ConstraintRecord_10a22d0& a_right);

void SortRecords(ConstraintRecord_10a22d0* a_records, std::int32_t a_count, RecordOrder a_isBefore);  // compared: 0x10a22d0
