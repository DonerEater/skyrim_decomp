// Source exposure: mixed (community declarations and sibling lines through the included std/StdElement1289ce0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12f2640 Function12f2640
// Adapted bodies: none
#include "FreeFunction_12f2640.h"

#include <utility>

// Counts the record by its kind and takes it over.
void Function12f2640(Statistics12f2640* a_statistics, StdElement12f4850&& a_record)
{
    ++a_statistics->counts[a_record.unk08];
    a_statistics->records.push_back(std::move(a_record));
}
