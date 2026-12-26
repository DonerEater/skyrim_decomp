// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x127d20 Owner127d20::Owner127d20
// CI hash: 0x127d20 ??0Owner127d20@@QEAA@PEAXI@Z
#include "Owner127d20.h"

// Keeps the two values and clears the rest.
Owner127d20::Owner127d20(void* a_first, std::uint32_t a_second) :
    unk00(a_first),
    unk08(a_second),
    unk0C(false),
    unk10(nullptr),
    unk18(0),
    unk20(nullptr)
{
}
