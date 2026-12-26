// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbb3b60 CyclicBlendGen_bb3b60::Activate
// Adapted bodies: none
#include "CyclicBlendGen_bb3b60.h"

// Initializes the cyclic blend generator's child node and blending transition effect.
void CyclicBlendGen_bb3b60::Activate(const Context_bb3b60& a_ctx)
{
    flagA8 = 0;
    Graph_bb3b60* graph = a_ctx.inner->graph58;
    if (!child || !graph) {
        return;
    }
    if (child->GetClassType() == GetExpectedClass_bb3b60()) {
        node90 = child->CreateNode(graph);
        node90->flag42 = 1;
        TlsData_bb3b60* tls = gTlsGetValue_bb3b60(gTlsIndex_bb3b60);
        BlendEffect_bb3b60* raw = static_cast<BlendEffect_bb3b60*>(
            tls->allocator58->Alloc(0x90));
        raw->memSize = 0x90;
        effectA0 = raw->Construct();
        effectA0->flags58 |= 2;
        ClonedNode_bb3b60* cloned = graph->CloneNode(child);
        cloned->unk4C = unk78;
    }
}
