// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x261490 BGSExplosion_261490::Preload
// Adapted bodies: none.
#include "BGSExplosion_261490.h"

// Queues this form's own model when it has one, passes the request on to the linked form, then queues the model of the global holder.
void BGSExplosion_261490::Preload(PreloadRequest_261490* a_request, std::uint32_t a_arg2, void* a_arg3)
{
    if (ModelPart_261490::model.Length()) {
        QueueModel(this, a_request);
    }
    if (unkB0) {
        unkB0->Preload(a_request, a_arg2, a_arg3);
    }
    if (g_unk_31df2d8) {
        QueueModel(&g_unk_31df2d8->model, a_request);
    }
}
