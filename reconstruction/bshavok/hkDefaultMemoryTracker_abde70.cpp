// Source exposure: mixed (sibling decompilation code; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xabde70 hkAlgorithm::quickSortRecursive
// CI hash: 0xabde70 ??$quickSortRecursive@UClassAlloc@hkDefaultMemoryTracker@@P6AIAEBU12@0@Z@hkAlgorithm@@YAXPEAUClassAlloc@hkDefaultMemoryTracker@@HHP6AIAEBU12@1@Z@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_b_o2.cpp:1012 hkAlgorithm::quickSortRecursive (CC0-1.0)
// Adapted bodies: hkAlgorithm::quickSortRecursive
// ClassAllocLess, a_lhs, a_rhs: GUESS(low)
#include "hkDefaultMemoryTracker_abde70.h"

typedef std::uint32_t (*ClassAllocLess)(const hkDefaultMemoryTracker::ClassAlloc& a_lhs, const hkDefaultMemoryTracker::ClassAlloc& a_rhs);
template void hkAlgorithm::quickSortRecursive(hkDefaultMemoryTracker::ClassAlloc* a_elements, std::int32_t a_first, std::int32_t a_last, ClassAllocLess a_less);
