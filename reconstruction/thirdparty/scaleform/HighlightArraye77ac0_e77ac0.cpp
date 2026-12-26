// Source exposure: mixed (community headers and, through Arrayd36de0_d36de0.h, CommonLibSSE-NG src/RE/G/GMemory.cpp and executable RTTI; the pinned image listing).
// Code origin: the resize follows the merged 0xd820d0 (reconstruction/thirdparty/scaleform/SpriteEntryArrayd820d0_d820d0.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// slot, remaining: GUESS(low)
// 0xe77ac0 HighlightArraye77ac0::Resize
// CI hash: 0xe77ac0 ?Resize@HighlightArraye77ac0@@QEAAX_K@Z
// Adapted bodies: HighlightArraye77ac0::Resize and ResizeNoConstruct follow SpriteEntryArrayd820d0 of the merged thirdparty/scaleform/SpriteEntryArrayd820d0_d820d0; ResizeNoConstruct is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 94 (MIT).
#include "HighlightArraye77ac0_e77ac0.h"

// The array itself is the address the heap is found by.
void HighlightArraye77ac0::Resize(UPInt a_newSize)
{
    const UPInt oldSize = size;
    ResizeNoConstruct(this, a_newSize);
    if (a_newSize > oldSize) {
        HighlightEntrye77ac0* slot = data + oldSize;
        for (UPInt remaining = a_newSize - oldSize; remaining != 0; --remaining) {
            ::new (slot) HighlightEntrye77ac0();
            ++slot;
        }
    }
}
