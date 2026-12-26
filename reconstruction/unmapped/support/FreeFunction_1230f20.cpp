// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1230f20 Function1230f20
#include "FreeFunction_1230f20.h"

// Recovers the enclosing Arbiter1230f20 from its embedded Base1_1230f20 subobject.
static inline Arbiter1230f20* GetArbiter_1230f20(Base1_1230f20* a_self)
{
    return reinterpret_cast<Arbiter1230f20*>(reinterpret_cast<char*>(a_self) - offsetof(Arbiter1230f20, base1));
}

// Evaluates the shape transform when enabled, forwarding to the arbiter and optional sink; otherwise reads the actor transform directly and updates all agent listeners.
void Function1230f20(Base1_1230f20* a_self)
{
    EvalResult1230f20 evalResult;

    if (g_enabled1230f20) {
        const void* const actor = GetArbiter_1230f20(a_self)->actor10;
        if (EvalShape_1218cb0(a_self->shapeBC, actor, &evalResult)) {
            ApplyTransform_1232870(GetArbiter_1230f20(a_self), &evalResult.transform);
            if (a_self->host160) {
                Sink1230f20* const sink = a_self->host160->QuerySink(g_tag1230f20);
                if (sink) {
                    sink->Notify(&evalResult);
                }
            }
            return;
        }
    }

    Transform1230f20  fallback;
    const void* const actor = GetArbiter_1230f20(a_self)->actor10;
    ReadActorTransform_11d66f0(actor, &fallback);
    a_self->transform78 = fallback;
    for (std::uint32_t i = 0; i < a_self->agents148.size; ++i) {
        AgentSlot1230f20& slot = a_self->agents148.data[i];
        slot.listener->OnTransformUpdate(fallback, slot);
    }
}
