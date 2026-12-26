// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xab0920 hkStatisticsCollector::hkStatisticsCollector
// CI hash: 0xab0920 ??0hkStatisticsCollector@@QEAA@PEAX@Z
#include "hkStatisticsCollector_ab0920.h"

// Keeps the value and clears the flag.
// guess: the first two members are a size and a reference count.
hkStatisticsCollector::hkStatisticsCollector(void* a_value) :
    unk08(0xFFFF),
    unk0A(1),
    unk18(a_value),
    unk20(false)
{
}
