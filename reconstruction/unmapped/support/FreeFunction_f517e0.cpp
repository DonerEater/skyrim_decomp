// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf517e0 Functionf517e0
// Adapted bodies: none
#include "FreeFunction_f517e0.h"

// Updates the transform interpolator pose of the first active entry.
void Functionf517e0(Manager_f517e0* a_mgr, const QuatTransform_f517e0* a_transform)
{
    if (!a_mgr->flagA8) {
        return;
    }

    std::uint16_t count = a_mgr->count5A;
    for (std::uint32_t i = 0; i < count; ++i) {
        Entry_f517e0* entry = a_mgr->entries50[i];
        if (entry != nullptr) {
            Target_f517e0* target = entry->target90;
            if (target == nullptr) {
                return;
            }
            Controller_f517e0* ctrl = target->GetController(&g_rttiTransformController_f517e0);
            if (ctrl == nullptr) {
                return;
            }
            BaseInterp_f517e0* baseInterp = ctrl->GetInterpolator(0);
            if (baseInterp == nullptr) {
                return;
            }
            Interpolator_f517e0* interp = baseInterp->IsKindOf(&g_rttiTransformInterpolator_f517e0)
                ? static_cast<Interpolator_f517e0*>(baseInterp)
                : nullptr;
            if (interp != nullptr) {
                interp->SetPoseValue(*a_transform);
            }
            return;
        }
    }
}
