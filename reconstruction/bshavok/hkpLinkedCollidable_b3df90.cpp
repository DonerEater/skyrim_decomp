// Source exposure: mixed (community declarations; the type record of the image; the pinned image listing).
// Code origin: written from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for this function.
// 0xb3df90 hkpLinkedCollidable::`scalar deleting destructor'
// CI hash: 0xb3df90 ??_GhkpLinkedCollidable@@QEAAPEAXI@Z
// Adapted bodies: none
#include "hkpLinkedCollidable_b3df90.h"

// Emission helper, not compared (docs/declaration-kit.md): the class has no virtual destructor, so only a deletion makes
// the compiler write the deleting destructor that is compared.
void DeleteLinkedCollidable(hkpLinkedCollidable* a_object)
{
    delete a_object;
}
