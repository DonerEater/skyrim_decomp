// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x473420 BGSProcedureGuard_473420::Function473420
// Adapted bodies: none
#include "BGSProcedureGuard_473420.h"

// Prepares the node's target when it is missing or not ready, then tells whether the list holds the
// target: the reference or its base object when the target names a reference, else the target's form.
bool BGSProcedureGuard_473420::Function473420(ProcedureNode_473420* a_node, const FormList_473420* a_list)
{
    ProcedureContext_473420* const context = a_node->context;
    if (!context->target || !context->target->IsReady90()) {
        Function48(a_node);
    }
    ProcedureTarget_473420* const target = context->target;
    if (target) {
        bool found;
        const RefPtr17ed00_473420 ref(target->GetHandle88());
        if (ref) {
            found = a_list->Function320140(ref.get()) >= 0 || a_list->Function320140(ref->objectReference) >= 0;
        } else {
            found = a_list->Function320140(target->GetForm40()) >= 0;
        }
        return found;
    }
    return false;
}
