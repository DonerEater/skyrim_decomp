// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ObjectList_c67780::CallPostFinish.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc67780 ObjectList_c67780::CallPostFinish
// CI hash: 0xc67780 ?CallPostFinish@ObjectList_c67780@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417d0000_e_o2.cpp:921
// Adapted bodies: ObjectList_c67780::CallPostFinish.
#include "ObjectList_c67780.h"

// Runs, for every loaded object, the function its class names for when it is complete.
void ObjectList_c67780::CallPostFinish()
{
    for (Variant_c67780* current = objects.data; current < objects.End(); ++current) {
        void* finished = current->object;
        const Variant_c67780* attribute = current->objectClass->GetAttribute(g_postFinishText_c67780);
        static_cast<const PostFinishAttribute_c67780*>(attribute->object)->postFinishFunction(finished);
    }
}
