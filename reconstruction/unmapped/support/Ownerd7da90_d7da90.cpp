// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; thirdparty/scaleform/LoadTaskData_d827e0.h and thirdparty/scaleform/ResourceBinding_d80f00.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Labels: Ownerd7da90_d7da90.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421f0000_6_o2.cpp:636
// Adapted bodies: Ownerd7da90::Functiond7da90, from src/f4staging/f4blk_1421f0000_6_o2.cpp (0x1421f6470) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0xd7da90 Ownerd7da90::Functiond7da90
// CI hash: 0xd7da90 ?Functiond7da90@Ownerd7da90@@QEAAXPEBIPEAUResourceBase@@@Z
#include "Ownerd7da90_d7da90.h"

// guess: adds the resource under the id to the table, keeping a reference to it meanwhile and holding the lock
// when unkD4 is below two.
void Ownerd7da90::Functiond7da90(const std::uint32_t* a_id, ResourceBase* a_resource)
{
    Guardd7da90 guard(this);

    HandleNoded7da90 handle;
    handle.type     = 0;
    handle.resource = a_resource;
    if (a_resource != nullptr) {
        a_resource->AddRef();
    }

    NodeRefd7da90 key;
    key.second         = &handle;
    std::uint64_t hash = *a_id;
    key.first          = a_id;
    Calleed7a450(&table, &table, &key, (hash >> 8) ^ hash);
}
