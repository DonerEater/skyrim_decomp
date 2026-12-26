// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x182e10 ExtraActivateRef::Copy
// CI hash: 0x182e10 ?Copy@ExtraActivateRef@@QEAAXPEAVBSExtraData@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_f4.cpp:498
// Adapted bodies: the steps of Copy, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_f4.cpp:498 (CC0-1.0)
#include "ExtraActivateRef_182e10.h"

// Takes over the references and the flags of another object's data. Data of another type is ignored.
void ExtraActivateRef::Copy(BSExtraData* a_other)
{
    constexpr std::uint32_t kExtraDataContext = 0x61;

    const AutoMemContext context(kExtraDataContext);
    const std::uint32_t type = GetType();
    if (type == a_other->GetType()) {
        const ExtraActivateRef* const other = static_cast<ExtraActivateRef*>(a_other);
        Function182d20(&parents);
        const ActivateRefList* node = &other->parents;
        while (node && !node->IsEmpty()) {
            const ACTIVATE_REF* const source = node->item;
            node = node->next;
            ACTIVATE_REF* const copy = new ACTIVATE_REF();
            CopyBytes(copy, source, sizeof(ACTIVATE_REF));
            parents.AddHead(copy);
        }
        activateFlags = other->activateFlags;
    }
}
