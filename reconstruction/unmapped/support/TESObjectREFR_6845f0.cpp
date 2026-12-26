// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x6845f0 TESObjectREFR_6845f0::Function6845f0
// CI hash: 0x6845f0 ?Function6845f0@TESObjectREFR_6845f0@@QEAAXPEAXMMPEAUPoint6845f0@@1_N22@Z
#include "TESObjectREFR_6845f0.h"

// guess: does both steps if at least one of the results is wanted.
void TESObjectREFR_6845f0::Function6845f0(void* a_unk1, float a_unk2, float a_unk3, Point6845f0* a_first, Point6845f0* a_second, bool a_unk6, bool a_unk7, bool a_unk8)
{
    if (a_first || a_second) {
        Function677370(a_unk1, a_unk2, a_unk3, a_first, a_second, a_unk8);
        Function684740(a_unk1, a_unk2, a_unk3, a_first, a_second, a_unk6, a_unk7);
    }
}
