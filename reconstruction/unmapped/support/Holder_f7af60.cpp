// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Holder_f7af60::Functionf7af60.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf7af60 Holder_f7af60::Functionf7af60
// CI hash: 0xf7af60 ?Functionf7af60@Holder_f7af60@@QEAAXPEBUVec3_f7af60@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_9_o2.cpp:20
// Adapted bodies: Holder_f7af60::Functionf7af60, from src/f4staging/f4blk_141c30000_9_o2.cpp (0x141c39090) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Holder_f7af60.h"

// Copies p to pos and, when an object is held, sets index to 0xffff, lets the object go and calls its Destroy when the lowered reference count is 0.
void Holder_f7af60::Functionf7af60(const Vec3_f7af60* p)
{
    pos.x = p->x;
    pos.y = p->y;
    pos.z = p->z;
    Refd_f7af60* o = object;
    if (o) {
        index = 0xffff;
        object = 0;
        if (_InterlockedDecrement(&o->refCount) == 0) {  // the count is shared between threads
            o->Destroy();
        }
    }
}
