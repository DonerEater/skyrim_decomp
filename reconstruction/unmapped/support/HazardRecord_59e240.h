// Source exposure: mixed (community headers through the included record header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HazardRecord_59dc40, owner, retiredCount, retiredList, ScanRetired_59ee10: from unmapped/support/HazardTable_59dc40.h, labelled there
// HazardRecord_59e240: STANDIN GUESS(low); the merged record with this function, which the merged header does not declare
// HazardQueue59e240, HazardNode59e240: STANDIN GUESS(low); the queue the record belongs to and one of its nodes
// Function59e240, a_node, HazardQueue59e240::unk00, HazardQueue59e240::scanLimit, HazardNode59e240::unk00, HazardNode59e240::next: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "HazardTable_59dc40.h"

struct HazardNode59e240
{
    std::uint64_t unk00;     // 00
    HazardNode59e240* next;  // 08
};
static_assert(offsetof(HazardNode59e240, next) == 0x8, "HazardNode59e240::next offset");

struct HazardQueue59e240
{
    std::uint8_t unk00[0x18];  // 00
    std::uint32_t scanLimit;   // 18, how many removed nodes a record collects before it scans them
};
static_assert(offsetof(HazardQueue59e240, scanLimit) == 0x18, "HazardQueue59e240::scanLimit offset");

struct HazardRecord_59e240 : HazardRecord_59dc40
{
    void Function59e240(HazardNode59e240* a_node);  // compared: 0x59e240
};
static_assert(sizeof(HazardRecord_59e240) == 0x28, "HazardRecord_59e240 size");
