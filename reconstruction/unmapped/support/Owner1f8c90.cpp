// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1f8c90 Owner1f8c90::Owner1f8c90
// CI hash: 0x1f8c90 ??0Owner1f8c90@@QEAA@XZ
#include "Owner1f8c90.h"

// guess: an empty hash table; the pointer names the shared end mark.
Owner1f8c90::Owner1f8c90() :
    unk0C(0),
    unk10(0),
    unk14(0),
    unk18(&g_mark2079200),
    unk28(nullptr),
    unk30(0)
{
}
