// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the item type was taken from Item1358f60.h in unmapped/support of open pull request 4278 (commit 99008f48d8, same contributor, CC0-1.0); the vector and its destructor are the template of the merged unmapped/support/HookedVector_12735a0, included unchanged.
// SPDX-License-Identifier: CC0-1.0
// 0x1359e90 HookedVector<Item1359e90>::~HookedVector
// CI hash: 0x1359e90 ??1?$HookedVector@UItem1359e90@@@@QEAA@XZ
// Adapted bodies: none in this file; HookedVector::~HookedVector comes from the included header HookedVector_12735a0.h
#include "HookedVector_1359e90.h"

// Destroys the items in order, gives the memory back and leaves the vector empty.
template HookedVector<Item1359e90>::~HookedVector();
