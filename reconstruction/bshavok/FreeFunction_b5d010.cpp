// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the functions match only that way.
// 0xb5d010 Functionb5d010
// Adapted bodies: none.
#include "FreeFunction_b5d010.h"

// The list takes a reference to each body.
hkBool Functionb5d010(const WorldView_b5d010* a_world, ReferenceListb7ae20* a_bodies)
{
    for (IslandView_b5d010** island = a_world->islands._data; island != a_world->islands._data + a_world->islands._size; ++island) {
        const hkArray<hkReferencedObject*>& entities = (*island)->entities;
        for (std::int32_t i = 0; i < entities._size; ++i) {
            a_bodies->Add(entities._data[i]);
        }
    }
    return a_world->islands._size > 0;
}
