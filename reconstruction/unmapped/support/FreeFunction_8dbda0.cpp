// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x8dbda0 Function8dbda0
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Adapted bodies: none.
#include "FreeFunction_8dbda0.h"

// Update the pathing request goal and radius from the source, and ignore the resolved actor when permitted.
void Function8dbda0(RequestSource_8dbda0* src, Context_8dbda0* ctx)
{
    PathingRequest_8dbda0* req = ctx->GetPathingRequest();
    SetGoalPreserveFlag_8dbda0(req, g_worldMgr_8dbda0->BuildGoal(src->target));

    float radius = src->radius20;
    if (radius < 0.0f) {
        radius = req->radius8C;
    }
    if (radius <= 0.0f) {
        radius = FLT_MAX;
    }
    req->radius8C = radius;

    if (ctx->flag14 == 0) {
        RefSmartPtr_8dbda0 ref(src->handle);
        RefObj_8dbda0* raw = ref.get();
        if (raw) {
            RefObj_8dbda0* actor = (raw->formType == 0x3E) ? raw : nullptr;
            if (actor) {
                req->SetIgnoreActor(raw->formID);
            }
        }
    }
}
