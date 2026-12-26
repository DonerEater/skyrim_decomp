// Source exposure: mixed (a sibling decompilation; this project's unit for 0xfcc2f0; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of that unit; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_9_o2.cpp:404 (BSCurrent::ActionArray::ActionArray, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the constructor, from the cited sibling body (CC0-1.0)
// 0xfcc400 ActionArray_fcc400::ActionArray_fcc400
// CI hash: 0xfcc400 ??0ActionArray_fcc400@@QEAA@PEBT__m128@@I@Z
#include "ActionArray_fcc400.h"

// guess: copies the packed actions into a buffer of its own, with room for the end entry, and counts them.
ActionArray_fcc400::ActionArray_fcc400(const __m128* a_source, std::uint32_t a_usedVectors)
{
    unk00 = nullptr;
    unk08 = a_usedVectors + gObjfcc5a0EntrySizes[kFunctionfcb910KindEnd];
    unk0C = a_usedVectors;
    unk10 = 0;

    const std::uint32_t capacityBytes = unk08 * static_cast<std::uint32_t>(sizeof(__m128));
    const std::uint32_t usedBytes = unk0C * static_cast<std::uint32_t>(sizeof(__m128));
    unk00 = static_cast<__m128*>(MemoryManager::Instance().Allocate(capacityBytes, alignof(__m128), true));
    Function10c240(unk00, capacityBytes, a_source, usedBytes);

    for (__m128* entry = unk00; entry != nullptr; entry = NextAction(entry)) {
        ++unk10;
    }
}
