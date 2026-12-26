// Source exposure: mixed (the pinned image listing; bscore/BSTArray_3def40.h).
// Code origin: original reconstruction from the pinned image listing; uses BSTArray from bscore/BSTArray_3def40.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x60c100 Function60c100
// Adapted bodies: none
#include "FreeFunction_60c100.h"

// Batches up to 100 pending identifiers from a_self and submits them to the platform service, finishing when none remain.
void Function60c100(BatchJob_60c100* a_self)
{
    BSTArray<std::uint64_t> batch;
    while (a_self->nextIndex58 < a_self->items40.size() && batch.size() < 100u) {
        batch.Add(a_self->items40[a_self->nextIndex58]);
        ++a_self->nextIndex58;
    }

    if (batch.size() != 0u) {
        a_self->requestId38 = g_platform_60c100->RequestBatch1256280(
            batch, [a_self]() { a_self->OnBatchComplete(); });
        if (a_self->requestId38 == -1) {
            a_self->ResetAndNotify();
        }
    } else {
        a_self->sub08.Finish60ca70();
        a_self->ResetAndNotify();
    }
}
