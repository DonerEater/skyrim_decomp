// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing; community declarations through the included shared headers; unmapped/support/Ownerc6acb0.h, unmapped/support/FreeFunction_ab55b0.h and bshavok/hkOArchive_ab78d0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc6ad80 Destroyc6ad80
// CI hash: 0xc6ad80 ?Destroyc6ad80@@YAXPEAUObjectc6ad80@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417e0000_8_o2.cpp:291
// Adapted bodies: Destroyc6ad80, from src/f4staging/f4blk_1417e0000_8_o2.cpp (0x1417e8d30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_c6ad80.h"

// Destroys the members of the object from the last to the first.
void Destroyc6ad80(Objectc6ad80* object)
{
    object->owner88.~Ownerc6acb0();
    ClearAndDeallocate(object->elements);
    ClearAndDeallocate(object->bytes);
    object->pending.Functionc6baa0(reinterpret_cast<DataAc6baa0*>(&g_arrayHeap));
    Functionab55b0(&object->buffer38);
    Functionab55b0(&object->buffer20);
    object->archive.hkOArchive::~hkOArchive();
}
