// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x11c300 Owner11c300::Owner11c300
// CI hash: 0x11c300 ??0Owner11c300@@QEAA@PEAX00@Z
#include "Owner11c300.h"

// Keeps the three pointers, the last one first.
Owner11c300::Owner11c300(void* a_first, void* a_second, void* a_third) :
    unk00(a_third),
    unk08(a_second),
    unk10(a_first)
{
}
