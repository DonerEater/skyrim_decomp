// Source exposure: mixed (the pinned image listing; through skyrim_shared/refs/BSPointerHandleLookup.h, CommonLibSSE-NG declarations and sibling source citations).
// Code origin: original reconstruction from the pinned image listing; handle smart pointer from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x6f3d30 Function6f3d30
// Adapted bodies: none here; BSPointerHandleSmartPointer stands in its merged header with its origin.
#include "FreeFunction_6f3d30.h"

// Checks high-process actor preconditions and iterates high actors through the visitor functor.
bool Function6f3d30(AIProcess_6f3d30* a_self, Actor_6f3d30* a_actor)
{
    if (!a_self->high10) {
        return false;
    }

    Package_6f3d30* const pkg = a_self->GetRunningPackage();
    BSPointerHandleSmartPointer<HandleManager17ebe0<Ref_6f3d30>> ref(a_self->handle114);

    if (pkg && !pkg->Check49c4d0() && !a_actor->Check674970(1u) && !a_actor->CheckE3()) {
        HighProcess_6f3d30* const high = a_self->high10;
        if (high->unk2B0 <= 0.0f && high->unk2B4 == -1 && !TestBit_6f3d30(a_actor->flags204, 4u) && !a_actor->Check4A()) {
            ActorVisitor_6f3d30 visitor;
            visitor.actor = a_actor;
            g_processLists219e570->ForEachHighActor(visitor);
        }
    }

    return false;
}
