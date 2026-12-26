// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0xf8d320 (reconstruction/gamebryo/nianimation/BSTreadTransfInterpolator_f8d320.cpp).
// SPDX-License-Identifier: CC0-1.0
// Owner1edd70: declared in the merged header included here; its destructor is compared at 0x1edd70
// DeleteOwners1edd80, a_owners: GUESS(low)
#pragma once

#include "unmapped/support/Owner1edd70_1edd70.h"

// 0x1edd80: the vector deleting destructor of this class.
class Owner1edd70;
static_assert(sizeof(Owner1edd70) == 0x18, "the element size of the arrays it deletes");

void DeleteOwners1edd80(Owner1edd70* a_owners);  // emission helper, not compared
