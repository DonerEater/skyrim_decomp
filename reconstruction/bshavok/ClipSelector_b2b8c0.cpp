// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb2b8c0 ClipSelector_b2b8c0::UpdateClips
// Adapted bodies: none
#include "ClipSelector_b2b8c0.h"

// Traverses active behavior nodes and updates clip generators that still need initialization.
void ClipSelector_b2b8c0::UpdateClips(void* a_arg)
{
    ActiveNodeArray_b2b8c0 nodes;
    CollectActiveNodes_b2b8c0(graph80, this, 2, &nodes, nullptr);

    const std::int32_t count = nodes.size;
    for (std::int32_t i = 0; i < count; ++i) {
        ActiveNode_b2b8c0& node = nodes.data[i];
        ClassRegistry_b2b8c0* const reg = gRegistryHolder_b2b8c0->GetRegistry();
        const void* const cls = reg->GetClassForObject(node.node50);
        if (gClipGeneratorClass_b2b8c0.IsSuperClass(cls).value != 0) {
            ClipNode_b2b8c0* const clip = node.node50;
            if (clip->binding88 != nullptr && (clip->flags73 & 0x10U) == 0 && clip->index70 == -1) {
                clip->Process(a_arg, node.ctx60->fieldB8);
            }
        }
    }

    nodes.size = 0;
    if (nodes.capacityAndFlags >= 0) {
        FreeBuffer_b2b8c0(gAllocator_b2b8c0, nodes.data, (nodes.capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(ActiveNode_b2b8c0)));
    }
}
