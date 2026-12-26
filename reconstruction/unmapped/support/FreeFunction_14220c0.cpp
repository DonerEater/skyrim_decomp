// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14220c0 Function14220c0
// Adapted bodies: none
#include "FreeFunction_14220c0.h"

#include <utility>

// guess: locks the weak context, triggers completion once ready, and forwards the owned callback.
void Function14220c0(Task14220c0* a_self)
{
    {
        std::shared_ptr<Context14220c0> ctx = a_self->weak40.lock();
        if (!ctx) {
            Function1422350(a_self, 0x2000000000013ULL, g_text1b13458);
        } else if (Function1396780(ctx.get()) && !a_self->flag11.exchange(true)) {
            a_self->Unk_04();
        }
    }

    if (a_self->owner50.data && a_self->flag11.load() && !Function12ed8d0(&a_self->obj2088)) {
        if (!a_self->field08.load()) {
            Callback14220c0* cb = a_self->owner50.data;
            cb->field878 = Function12ed840(&a_self->obj2088);
        }
        Function12dd9e0(&a_self->queue2080, std::move(a_self->owner50));
    }
}
