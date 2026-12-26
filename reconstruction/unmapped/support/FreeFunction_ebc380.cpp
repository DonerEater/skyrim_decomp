// Source exposure: mixed (the pinned image listing; included bscore/BSTArray_ce0a20.h sources).
// Code origin: original reconstruction from the pinned image listing; array template from included bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xebc380 Functionebc380
// Adapted bodies: none in this file; bscore/BSTArray_ce0a20.h names the sources of BSTArray::Add and BSTArray::CopyTo.
#include "FreeFunction_ebc380.h"

// Appends the current entry offset and callback pair under memory context 0x59 when flag bit 3 is clear.
void Functionebc380(Owner_ebc380* a_self)
{
    ScopedMemCtx_ebc380 ctx(0x59u);
    if (!a_self->TestFlag(3)) {
        const std::uint32_t count = a_self->entries00.QSize();
        const std::uint32_t idx = a_self->offsets18.Add();
        a_self->offsets18[idx].value = count - a_self->baseCountC4;
        if (a_self->TestFlag(4)) {
            a_self->offsets18.CopyTo(a_self->copyTarget30);
        }
        const std::uint32_t entryIdx = a_self->entries00.AddUninitialized(
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_self->entries00),
            a_self->entries00.QAllocSize(),
            sizeof(Entry16_ebc380));
        Entry16_ebc380& slot = a_self->entries00[entryIdx];
        slot.callback = &Callback_ebc380;
        slot.data = &g_data_ebc380;
        a_self->flagsD0 |= 0x8u;
    }
}
