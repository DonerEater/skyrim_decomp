// Source exposure: mixed (this project's unit for 0x1f3330; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x34c4c0 NameText34c4c0::NameText34c4c0
// CI hash: 0x34c4c0 ??0NameText34c4c0@@QEAA@PEBD@Z
#include "NameText34c4c0.h"

// guess: takes a text; without one the name is empty.
NameText34c4c0::NameText34c4c0(const char* a_text) :
    text(a_text)
{
    if (!a_text) {
        text = GetEmptyString34c4c0();
    }
}
