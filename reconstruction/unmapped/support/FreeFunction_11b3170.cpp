// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11b3170 Function11b3170
// Adapted bodies: none.
#include "FreeFunction_11b3170.h"

// Releases the owner's renderer handles, ref-counted array, sub-objects, and returns the owner block to the memory manager.
void Function11b3170(Owner_11b3170* a_self)
{
    if (!a_self->unk38) {
        return;
    }

    for (std::uint32_t i = 0; i < a_self->count18; ++i) {
        if (a_self->unk38[i]) {
            g_renderer_11b3170.Release100f190(a_self->unk38[i]);
        }
    }
    a_self->unk38 = nullptr;

    a_self->unk40.Clear();

    if (a_self->unk58) {
        a_self->unk58->sub08->VFunc10();
        delete a_self->unk58;
        a_self->unk58 = nullptr;
    }

    if (a_self->unk60) {
        a_self->unk60->sub08->VFunc10();
        delete a_self->unk60;
        a_self->unk60 = nullptr;
    }

    MemMgr_11b3170::Instance().Deallocate(a_self, false);
}
