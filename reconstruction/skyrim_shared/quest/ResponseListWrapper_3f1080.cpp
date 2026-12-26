// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; sibling sources, sibling-build symbol names and community headers through the included headers).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3f1080 ResponseListWrapper::CopyResponseList
// CI hash: 0x3f1080 ?CopyResponseList@ResponseListWrapper@@QEAAXPEBVTESResponse@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14061f190.cpp:59 ResponseListWrapper::CopyResponseList (CC0-1.0)
// Adapted bodies: ResponseListWrapper::CopyResponseList
// context: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kResponseContext, previous, source, copy: GUESS(low)
#include "ResponseListWrapper_3f1080.h"

// Replaces the lines by copies of another list, in the same order.
void ResponseListWrapper::CopyResponseList(const TESResponse* a_first)
{
    // The allocation context for dialogue data.
    constexpr std::uint32_t kResponseContext = 90;

    ClearResponseList();
    TESResponse* previous = nullptr;
    const TESResponse* source = a_first;
    while (source) {
        AutoMemContext context(kResponseContext);
        TESResponse* copy = new TESResponse;
        copy->Copy(source);
        Append(previous, copy);
        previous = copy;
        source = source->next;
    }
}
