// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x21e4d0 Function21e4d0
// Adapted bodies: none.
#include "FreeFunction_21e4d0.h"

// Resolve the slot's 3D node (falling back to the model holder lookup) and retrieve behavior graph data from it.
bool Function21e4d0(SlotEntry_21e4d0* slots, std::int32_t index, void* outData)
{
    bool result = false;
    SlotEntry_21e4d0* slot = &slots[index];
    Form_21e4d0* form = slot->form10;
    if (form && form->formType != 0x66) {
        NiPtr_21e4d0 node(slot->node30);
        if (!node) {
            if (slot->model20) {
                Holder_21e4d0 holder;
                if (LookupHolder_21e4d0(slot->model20->GetModelPath(), holder)) {
                    node = holder.ptr->node28;
                }
            }
        }
        if (node) {
            const char* path = nullptr;
            if (slot->model20 && index == 0x26) {
                path = slot->model20->GetModelPath();
            }
            result = RetrieveGraphData_21e4d0(node.get(), path, outData);
        }
    }
    return result;
}
