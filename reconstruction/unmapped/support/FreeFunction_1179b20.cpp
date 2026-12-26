// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1179b20 Function1179b20
// Adapted bodies: none
#include "FreeFunction_1179b20.h"

namespace
{
    // Walks a_obj's RTTI chain to test whether it derives from a_rtti.
    inline bool IsKindOf_1179b20(const RTTI_1179b20* a_rtti, BaseObj_1179b20* a_obj)
    {
        for (const RTTI_1179b20* cur = a_obj->GetRTTI(); cur; cur = cur->base08) {
            if (cur == a_rtti) {
                return true;
            }
        }
        return false;
    }
}

// Resolves a Node_1179b20 from a_obj or its parent and dispatches matching child entries to Slot1C0.
void Function1179b20(AVObject_1179b20* a_obj, std::int32_t a_id)
{
    if (!a_obj) {
        return;
    }

    Node_1179b20* node = IsKindOf_1179b20(&g_rttiNode_1179b20, a_obj) ? static_cast<Node_1179b20*>(static_cast<BaseObj_1179b20*>(a_obj)) : nullptr;
    if (!node) {
        AVObject_1179b20* const parent = a_obj->parent30;
        if (!parent) {
            return;
        }
        node = IsKindOf_1179b20(&g_rttiNode_1179b20, parent) ? static_cast<Node_1179b20*>(static_cast<BaseObj_1179b20*>(parent)) : nullptr;
        if (!node) {
            return;
        }
    }

    std::uint16_t i = 0;
    while (i < node->count28) {
        BaseObj_1179b20* const raw = node->children20[i++];
        if (raw && IsKindOf_1179b20(&g_rttiChild_1179b20, raw)) {
            Child_1179b20* const child = static_cast<Child_1179b20*>(raw);
            if (a_id < 0) {
                node->Slot1C0(child->field18);
            } else if (a_id == child->id30) {
                node->Slot1C0(child->field18);
                break;
            }
        }
    }
}
