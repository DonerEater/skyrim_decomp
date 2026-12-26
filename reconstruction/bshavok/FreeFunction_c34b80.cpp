// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc34b80 ProcessMidphase_c34b80
// Adapted bodies: none
#include "FreeFunction_c34b80.h"

// Runs post-midphase tree processing with a temporary LIFO buffer and returns the result pointer.
void* ProcessMidphase_c34b80(Body_c34b80* a_body, Input_c34b80* a_input, void* a_tree, void* a_out)
{
    RecordTimerEvent_c34b80(gTimerStart_c34b80);

    const std::int32_t count = a_input->count00;
    void* const shape = a_body->wrapper08->shape00->GetShape();
    void* const buf = AllocTemp_c34b80(a_tree, count);
    ProcessTree_c34b80(&a_input->data08, a_body, shape, buf, a_out);

    const std::int32_t allocBytes = (count * 4 + 0x87) & ~0x7F;
    LifoAllocator_c34b80* const lifo = static_cast<LifoAllocator_c34b80*>(TlsGetValue(gMemoryRouterTlsSlot_c34b80));
    const std::int32_t rounded = (allocBytes + 15) & ~15;
    if (allocBytes <= lifo->slabSize10 &&
        static_cast<std::uint8_t*>(buf) + rounded == lifo->cur18 &&
        lifo->firstNonLifoEnd28 != buf) {
        lifo->cur18 = buf;
    } else {
        lifo->SlowBlockFree(buf, rounded);
    }

    RecordTimerEvent_c34b80(gTimerEnd_c34b80);
    return &a_input->result20;
}
