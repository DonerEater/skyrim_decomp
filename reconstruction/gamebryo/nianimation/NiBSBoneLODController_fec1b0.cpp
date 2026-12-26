// Source exposure: mixed (community headers; sibling decompilations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfec1b0 NiBSBoneLODController::CollectMarkedNodes
// Adapted bodies: none
// AsStringExtraData, a_data: GUESS(low)
#include "NiBSBoneLODController_fec1b0.h"

namespace
{
// The extra data as string data, or null when it is missing or of another kind.
inline const NiStringExtraData* AsStringExtraData(const NiExtraData* a_data)
{
    if (!a_data) {
        return nullptr;
    }
    return a_data->IsKindOf(NiRTTI_NiStringExtraData) ? static_cast<const NiStringExtraData*>(a_data) : nullptr;
}
}

// Gather the topmost nodes under a_object, itself included, that carry a string extra data with the
// bone marker. a_object has to be a node.
void NiBSBoneLODController::CollectMarkedNodes(NiAVObject* a_object, Array_fed130* a_nodes)
{
    NiNode* node = static_cast<NiNode*>(a_object);
    for (std::uint32_t i = 0; i < node->extraDataSize; ++i) {
        const NiStringExtraData* data = AsStringExtraData(node->GetExtraDataAt(i));
        if (data && data->value && strstr(data->value, g_boneNodeMarker)) {
            Functionfed130(a_nodes, reinterpret_cast<void* const*>(&a_object));
            return;
        }
    }

    for (std::uint32_t i = 0; i < node->childCount; ++i) {
        NiAVObject* child = node->GetAt(i);
        if (child && child->AsNode()) {
            CollectMarkedNodes(child, a_nodes);
        }
    }
}
