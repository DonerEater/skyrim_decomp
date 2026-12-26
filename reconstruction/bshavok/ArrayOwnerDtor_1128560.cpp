// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1128560 ArrayOwnerDtor_1128560::~ArrayOwnerDtor_1128560
// Adapted bodies: none
#include "ArrayOwnerDtor_1128560.h"

// Inline base destructor that restores the BaseA vtable pointer.
inline BaseA_1128560::~BaseA_1128560() {}

// Inline base destructor that restores the BaseB vtable pointer.
inline BaseB_1128560::~BaseB_1128560() {}

// Releases owned array buffers and unwinds base subobjects.
ArrayOwnerDtor_1128560::~ArrayOwnerDtor_1128560() {}
