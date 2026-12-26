// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x11c430 Owner11c430::Owner11c430
// CI hash: 0x11c430 ??0Owner11c430@@QEAA@UTag11c430@@PEAX11@Z
#include "Owner11c430.h"

// guess: keeps the three pointers, the last one first; the tag only picks this constructor.
Owner11c430::Owner11c430(Tag11c430 a_tag, void* a_first, void* a_second, void* a_third) :
    unk00(a_third),
    unk08(a_second),
    unk10(a_first)
{
}
