// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the vector and its destructor are the template of the merged unmapped/support/HookedVector_12735a0, included unchanged; the item types are written from the pinned image listing, after the shape of HookedVector_1359e90 in open pull request 4298 (commit cd256d2f7d, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x135e680 HookedVector<Item135e680>::~HookedVector
// CI hash: 0x135e680 ??1?$HookedVector@UItem135e680@@@@QEAA@XZ
// 0x1361000 HookedVector<Item1361000>::~HookedVector
// CI hash: 0x1361000 ??1?$HookedVector@UItem1361000@@@@QEAA@XZ
// Adapted bodies: none in this file; HookedVector::~HookedVector comes from the included header HookedVector_12735a0.h
#include "HookedVector_135e680.h"

// Destroys the large items in order, gives the memory back and leaves the vector empty.
template HookedVector<Item135e680>::~HookedVector();

// The same for the small items.
template HookedVector<Item1361000>::~HookedVector();
