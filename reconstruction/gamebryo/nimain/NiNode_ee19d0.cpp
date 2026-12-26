// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via gamebryo/nimain/NiPointer.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xee19d0 NiNode_ee19d0::~NiNode_ee19d0
// 0xee2a40 NiNode_ee19d0::UpdateRigidDownwardPass
// Adapted bodies: none.
#include "NiNode_ee19d0.h"

// Unlinks every child from this node, then releases the child references.
NiNode_ee19d0::~NiNode_ee19d0()
{
    for (std::uint32_t i = 0; i < children._freeIdx; ++i) {
        NiAVObject_ee19d0* child = children._data[i];
        if (child) {
            child->ClearParent();
        }
    }
    children.RemoveAll();
}

// Runs this node's controllers when it updates them selectively, refreshes its world data, then recurses into the
// children marked for selective update.
void NiNode_ee19d0::UpdateRigidDownwardPass(NiUpdateData_ee19d0& a_data, std::uint32_t a_flags)
{
    const bool wasDirty = a_data.IsDirty();
    a_data.SetDirty(GetFlag(kSelectiveUpdateController));
    if (a_data.IsDirty()) {
        for (NiTimeController_ee19d0* controller = controllers; controller; controller = controller->next) {
            controller->Update(a_data);
        }
    }
    a_data.SetDirty(wasDirty);

    if (GetFlag(kSelectiveUpdateTransforms)) {
        UpdateWorldData(&a_data);
    }

    // guess: the low bit tells the children that an ancestor is hidden.
    const std::uint32_t childFlags = GetFlag(kHidden) ? (a_flags | 1) : a_flags;
    const std::uint16_t count = children._freeIdx;
    for (std::uint32_t i = 0; i < count; ++i) {
        NiAVObject_ee19d0* child = children._data[i];
        if (child && child->GetFlag(kSelectiveUpdate)) {
            child->UpdateRigidDownwardPass(a_data, childFlags);
        }
    }
}
