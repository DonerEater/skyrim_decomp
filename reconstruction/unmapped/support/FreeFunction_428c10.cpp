// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x428c10 Obj428c10::Obj428c10
// Adapted bodies: none.
#include "FreeFunction_428c10.h"

// Initialize base string key and sub-object before populating from source.
Obj428c10::Obj428c10(const Source428c10* a_source)
    : unk00(a_source->name)
    , unk10()
{
    InitSubObj428c10(a_source, &unk10);
}
