// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x87a240 Function87a240
// Adapted bodies: none
#include "FreeFunction_87a240.h"

// Updates the active behavior frame object and either unlocks and ascends or copies the selected entry before ascending.
void Function87a240(void* a_unused, Context_87a240* a_ctx)
{
    (void)a_unused;
    auto* frame = reinterpret_cast<Frame_87a240*>(a_ctx->base00 + a_ctx->offset120);
    Call_8d8da0(frame->obj18.ptr);

    RefObj_87a240*      obj = frame->obj18.ptr;
    const std::uint32_t state = obj->state14;
    if (state == 4u || state == 5u) {
        if (state == 5u) {
            Thread_87a240* thread = g_tlsThread6a0;
            Call_8732d0(thread, true);
            Call_872fa0(thread);
        } else {
            const Slice_87a240 slice = g_tlsThread6a0->slice128;
            auto*              dst = slice.basePtr
                ? reinterpret_cast<Entry38_87a240*>(*slice.basePtr + slice.offset)
                : nullptr;
            const std::uint32_t idx = Call_8eddc0(obj);
            dst->first = frame->choices[idx].first;
            dst->second = frame->choices[idx].second;
            dst->obj30 = frame->obj18;
            Call_872fa0(g_tlsThread6a0);
        }
    }
}
