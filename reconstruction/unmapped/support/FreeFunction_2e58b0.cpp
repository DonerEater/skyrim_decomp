// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x2e58b0 Function_2e58b0
#include "FreeFunction_2e58b0.h"

// Attaches a non-actor reference's node under the fifth child of its cell root, then updates the handle.
void Function_2e58b0(Owner_2e58b0* a_owner)
{
    Reference_2e58b0* const ref = a_owner->GetReference_2e58b0();
    const Pointer_2e58b0 reference(ref);
    if (ref && !ref->AsActor_2e58b0() && ref->cell60) {
        Node_2e58b0* const node = ref->GetNode_2e58b0();
        Root_2e58b0* const root = ref->cell60->GetRoot_2e58b0();
        Node_2e58b0* const parent = root ? root->GetChild_2e58b0(4) : nullptr;
        if (node && parent) {
            parent->Attach_2e58b0(node, true);
        }
        if (ref->cell60) {
            Update_2e58b0(ref->GetHandle_2e58b0());
        }
    }
}
