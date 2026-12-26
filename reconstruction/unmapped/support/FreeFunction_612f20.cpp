// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x612f20 Function612f20
// Adapted bodies: none.
#include "FreeFunction_612f20.h"

// Process the holder's reference, registering actors, applying base data when flagged, and updating terrain for matching forms.
std::uint32_t Function612f20(Context_612f20* ctx)
{
    Ref_612f20* ref = ctx->holder->VFunc2C();
    if (ref != nullptr) {
        Ref_612f20* actor = (ref->formType == 0x3Eu) ? ref : nullptr;
        if (actor != nullptr) {
            RegisterActor_612f20(gActorMgr_612f20, actor);
            if ((ctx->ctxFlags & 1u) != 0u && actor->VFunc70() != nullptr) {
                ApplyBase_612f20(actor->baseForm, actor, true, true, false, true);
            }
        }
        if ((ctx->ctxFlags & 1u) != 0u) {
            BaseForm_612f20* base = ref->baseForm;
            if ((TestBit_612f20(base->flags, 6u) || base->formType == 0x26u) && TestBit_612f20(ref->flags, 11u)) {
                void* cell = GetCell_612f20(ref);
                if (cell != nullptr) {
                    UpdateTerrain_612f20(GetTerrain_612f20(cell), ref);
                }
            }
        }
    }
    return 1u;
}
