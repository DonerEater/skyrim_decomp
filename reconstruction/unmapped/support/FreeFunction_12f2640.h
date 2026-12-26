// Source exposure: mixed (community declarations and sibling lines through the included std/StdElement1289ce0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StdElement12f4850, BSString: from std/StdElement1289ce0.h, labelled there
// Function12f2640, Statistics12f2640, unk000, records, unk110, counts: GUESS(low)
#pragma once

#include "../../std/StdElement1289ce0.h"

#include <cstddef>
#include <cstdint>
#include <vector>

// Collects records and counts them by kind. How many kinds there are is not known.
struct Statistics12f2640
{
    std::uint64_t                  unk000[0x1F];  // 000
    std::vector<StdElement12f4850> records;       // 0F8
    std::uint64_t                  unk110[7];     // 110
    std::uint32_t                  counts[1];     // 148; one for each kind
};
static_assert(offsetof(Statistics12f2640, records) == 0xF8, "Statistics12f2640::records offset");
static_assert(offsetof(Statistics12f2640, counts) == 0x148, "Statistics12f2640::counts offset");

void Function12f2640(Statistics12f2640* a_statistics, StdElement12f4850&& a_record);  // compared: 0x12f2640
