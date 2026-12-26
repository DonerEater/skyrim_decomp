// Source exposure: mixed (names and declarations from the sibling decompilation; declarations from reconstruction/bscore/Unlock1555120.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: Function1553cb0, PtrArray_1553cb0::SetAt.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1553cb0 Function1553cb0
// CI hash: 0x1553cb0 ?Function1553cb0@@YAXPEAUOwner_1553cb0@@I@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428c0000_e_o2.cpp:424
// Adapted bodies: Function1553cb0, PtrArray_1553cb0::SetAt, from src/f4staging/f4blk_1428c0000_e_o2.cpp (0x1428ce670) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_1553cb0.h"

// Fills the children of one node from the object list and hands each new child its argument.
void Function1553cb0(Owner_1553cb0* owner, std::uint32_t index)
{
    Node_1553cb0* node = static_cast<Node_1553cb0*>(owner->nodes.base[index]);
    ChildLink_1553cb0* links = static_cast<ChildLink_1553cb0*>(owner->links.base[index]);
    const std::uint32_t first = owner->indices[index];
    const std::uint32_t count = node->children.maxSize;
    for (std::int32_t i = 1; i < static_cast<std::int32_t>(count); ++i) {
        const ChildLink_1553cb0& link = links[i - 1];
        if (static_cast<std::int32_t>(link.object) >= 0) {
            const std::uint32_t arg = link.arg;
            void* object = owner->objects.base[link.object];
            node->children.SetAt(i, object);
            if (object) {
                static_cast<Unlock1555120*>(object)->Function1555120(arg);
            }
        }
    }
    void* object = owner->objects.base[first];
    node->children.SetAt(0, object);
    if (object) {
        static_cast<Unlock1555120*>(object)->Function1555120(0);
    }
}
