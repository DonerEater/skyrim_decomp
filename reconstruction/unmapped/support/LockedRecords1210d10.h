// Source exposure: mixed (the pinned image listing; through the included headers: community declarations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the location and the lock come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LockedRecords1210d10, RemoveRecord, Record1210d10, RecordArray1210d10, FindIndex, kNoIndex: GUESS(low) STANDIN
// unk00, unk04, unk0C, unk38, unk40, unk48, id, location, lock, records, items, capacity, count, Items, Size: GUESS(low) STANDIN
// RemoveRange, a_first, a_removed: GUESS(low); the accepted name of 0x12115a0
// WarpMember, BSSpinLock, BSSpinLockGuard: declared and labelled in the included headers
// a_id, a_records, found, size, i, guard, index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLockGuard_14b8dd0.h"
#include "ValueArray_12115a0.h"

// A record with its number; the element of ValueArray_12115a0.h, which does not show the number apart.
struct Record1210d10
{
    std::uint32_t id;        // 00
    std::uint32_t unk04;     // 04
    WarpMember    location;  // 08
    std::uint64_t unk38;     // 38
    std::uint64_t unk40;     // 40
    std::uint64_t unk48;     // 48
};
static_assert(sizeof(Record1210d10) == sizeof(Element12115a0), "the same element");

// The records in one block.
// RULE-EXCEPTION: R1, the accepted ValueArray of ValueArray_59af80.h gives no access to its elements and their count.
class RecordArray1210d10
{
public:
    const Record1210d10* Items() const { return items; }
    std::uint32_t        Size() const { return count; }

    // Takes a_removed records out from a_first on.
    void RemoveRange(std::uint32_t a_first, std::uint32_t a_removed);  // callee at 0x12115a0

private:
    Record1210d10* items;     // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  count;     // 10
};
static_assert(sizeof(RecordArray1210d10) == sizeof(ValueArray<Element12115a0>), "the same array");

// Numbered records behind a lock.
class LockedRecords1210d10
{
public:
    // Takes the record with this number out; false when there is none.
    bool RemoveRecord(std::uint32_t a_id);  // compared: 0x1210d10

    std::uint32_t      unk00;    // 00
    BSSpinLock         lock;     // 04
    std::uint32_t      unk0C;    // 0C
    RecordArray1210d10 records;  // 10
};
static_assert(offsetof(LockedRecords1210d10, lock) == 0x04, "lock offset");
static_assert(offsetof(LockedRecords1210d10, records) == 0x10, "records offset");
