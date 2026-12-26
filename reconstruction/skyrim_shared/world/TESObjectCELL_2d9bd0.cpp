// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2d9bd0 TESObjectCELL::AddActivatingRef
// CI hash: 0x2d9bd0 ?AddActivatingRef@TESObjectCELL@@QEAAXAEBV?$BSPointerHandle@VTESObjectREFR@@@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_1_f4.cpp:1172
// Adapted bodies: the steps of AddActivatingRef, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_1_f4.cpp:1172 (CC0-1.0)
#include "TESObjectCELL_2d9bd0.h"

// Remembers a reference that is being activated, unless the cell is not loaded or knows it already.
void TESObjectCELL::AddActivatingRef(const ObjectRefHandle& a_ref)
{
    constexpr std::uint32_t kCellContext = 0x6A;
    constexpr std::uint32_t kActivatingChange = 0x4000000;

    const AutoMemContext context(kCellContext);
    if (loadedData) {
        RefHandleList* last = nullptr;
        for (RefHandleList* node = &loadedData->activatingRefs; node && !node->IsEmpty(); node = node->next) {
            if (node->item.handle == a_ref.handle) {
                return;
            }
            last = node;
        }

        const RefrPointer17ebe0 ref(a_ref);
        if (ref) {
            ref->AddChange(kActivatingChange);
        }
        if (last) {
            last->AddTail(a_ref);
        } else {
            loadedData->activatingRefs.AddHead(a_ref);
        }
    }
}
