// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x24bca0 Function24bca0
// Adapted bodies: none
#include "FreeFunction_24bca0.h"

// Rebuilds the holder's node array from the actor's scene graph root when present.
void Function24bca0(Holder_24bca0* a_self, Actor_24bca0* a_actor)
{
    a_self->count00 = 0;
    delete[] a_self->elems08;

    if (a_actor != nullptr && a_actor->GetRoot() != nullptr) {
        Root_24bca0* root = a_actor->GetRoot();
        void* node = root != nullptr ? root->AsNode() : nullptr;
        std::uint8_t count = CountNodes_24bca0(node);
        a_self->count00 = count;
        if (count != 0) {
            a_self->elems08 = new Elem_24bca0[count];
            std::uint32_t index = 0;
            FillNodes_24bca0(a_self, node, &index, true);
        }
    }
}
