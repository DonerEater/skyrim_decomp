// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x11890d0 BSEffectShaderProperty_11890d0::PrecacheTextures
// Adapted bodies: none
#include "BSEffectShaderProperty_11890d0.h"

// Updates effect pass constants and selects the active slot for the requested mode when flagC0 is set.
void BSEffectShaderProperty_11890d0::PrecacheTextures(std::uint32_t a_mode)
{
    if (!flagC0) {
        return;
    }

    const EffectConsts_11890d0 consts = g_effectConsts_11890d0;
    flag4A0 = true;
    pass498->Slot23(slots3D8[7], consts.values, 0xFFFFFFFFu);

    switch (a_mode) {
    case 0:
        pass498->Slot35(ptrE0, 2, 0.0f, false);
        pass498->Slot24(slots3D8[19], 1);
        ptr4A8 = slots3D8[19];
        field4A4 = 1;
        break;
    case 1:
        pass498->Slot24(slots3D8[20], field4A4);
        ptr4A8 = slots3D8[20];
        ++field4A4;
        break;
    case 2:
        pass498->Slot24(slots3D8[21], field4A4);
        ptr4A8 = slots3D8[21];
        --field4A4;
        break;
    }

    ++field674;
}
