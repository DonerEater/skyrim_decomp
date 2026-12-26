// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0xf8d320 (reconstruction/gamebryo/nianimation/BSTreadTransfInterpolator_f8d320.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1edd80 Owner1edd70::`vector deleting destructor'
// CI hash: 0x1edd80 ??_EOwner1edd70@@QEAAPEAXI@Z
// Adapted bodies: the compared body, from its twin 0xf8d320 (reconstruction/gamebryo/nianimation/BSTreadTransfInterpolator_f8d320.cpp)
#include "Owner1edd70_1edd80.h"

// Destroys the string at the end of the element; the merged unit of the header compares this body.
// inline: the function at 0x1edd80 contains it
inline Owner1edd70::~Owner1edd70() {}

// emission helper, not compared
void DeleteOwners1edd80(Owner1edd70* a_owners)
{
    delete[] a_owners;
}
