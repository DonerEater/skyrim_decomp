// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array template is the shared one in bshavok/LocalValueArray_1b2be0.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7e9ba0 LocalValueArray<Item7e9ba0>::~LocalValueArray
// Adapted bodies: none.
#include "LocalValueArray_7e9ba0.h"

// Gives the thread's block back and then frees the storage, if the array has storage of its own.
template class LocalValueArray<Item7e9ba0>;
