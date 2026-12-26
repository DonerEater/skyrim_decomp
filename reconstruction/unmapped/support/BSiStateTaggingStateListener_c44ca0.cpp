// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xc44ca0 BSiStateTaggingStateListener::BSiStateTaggingStateListener
// CI hash: 0xc44ca0 ??0BSiStateTaggingStateListener@@QEAA@II@Z
#include "BSiStateTaggingStateListener_c44ca0.h"

// Keeps the two values.
// guess: the first two members are a size and a reference count.
BSiStateTaggingStateListener::BSiStateTaggingStateListener(std::uint32_t a_first, std::uint32_t a_second) :
    unk08(0xFFFF),
    unk0A(1),
    unk10(a_first),
    unk14(a_second)
{
}
