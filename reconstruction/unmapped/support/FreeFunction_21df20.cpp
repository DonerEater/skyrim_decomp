// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x21df20 Function21df20
// CI hash: 0x21df20 ?Function21df20@@YAXPEAXPEAUObject_21df20@@I@Z
// Adapted bodies: none.
#include "FreeFunction_21df20.h"

// Recursively traverses a scene subtree and disables skin partitions mapped to the given biped slot.
void Function21df20(void* a_context, Object_21df20* a_obj, std::uint32_t a_slot)
{
    if (!a_obj) {
        return;
    }

    Node_21df20* const node = a_obj->AsNode();
    if (node) {
        for (std::uint32_t i = 0; i < node->childCount; ++i) {
            Function21df20(a_context, node->children[i], a_slot);
        }
        return;
    }

    if (!a_obj->AsGeometry()) {
        return;
    }

    SkinInstance_21df20* const skin = static_cast<Geometry_21df20*>(a_obj)->skinInstance;
    if (!skin || !skin->skinPartition) {
        return;
    }

    SkinData_21df20* const data = g_skinManager_21df20.Lookup(skin);
    if (!data) {
        return;
    }

    const std::uint32_t count = data->partitionCount;
    Partition_21df20* const partitions = data->partitions;
    for (std::uint32_t i = 0; i < count; ++i) {
        const std::uint16_t part = partitions[i].bodyPart;
        std::uint16_t mapped = part;
        if (part >= 130u && part <= 161u) {
            mapped = static_cast<std::uint16_t>(part - 100u);
        } else if (part >= 230u && part <= 261u) {
            mapped = static_cast<std::uint16_t>(part - 200u);
        }

        if (mapped == a_slot + 30u) {
            data->SetPartState(part, false);
        }
    }
}
