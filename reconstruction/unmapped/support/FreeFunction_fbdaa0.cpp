// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionfbdaa0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfbdaa0 Functionfbdaa0
// CI hash: 0xfbdaa0 ?Functionfbdaa0@@YAXPEAUCls_fbdaa0@@G@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c70000_d_o2.cpp:467
// Adapted bodies: Functionfbdaa0, from src/f4staging/f4blk_141c70000_d_o2.cpp (0x141c7d8b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_fbdaa0.h"

// Resets the entry at the index: two members to 0, the next to valueBC, one to all bits set, two more to 0 and the float to minus FLT_MAX.
void Functionfbdaa0(Cls_fbdaa0* a_object, std::uint16_t index)
{
    a_object->entries[index].unk08 = 0;
    a_object->entries[index].unk0C = 0;
    a_object->entries[index].unk10 = a_object->valueBC;
    a_object->entries[index].unk1C = -FLT_MAX;
    a_object->entries[index].unk14 = 0xffffffff;
    a_object->entries[index].unk18 = 0;
    a_object->entries[index].unk20 = 0;
}
