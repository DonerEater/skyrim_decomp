// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; skyrim/magic/ActiveEffect_5bb090.h and unmapped/support/LightEffect_5c9750.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5c94a0 AttachBestLightVisitor_5c94a0::Function5c94a0
// CI hash: 0x5c94a0 ?Function5c94a0@AttachBestLightVisitor_5c94a0@@UEAAIPEAVActiveEffect@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c61aa0.cpp:1
// Adapted bodies: AttachBestLightVisitor_5c94a0::Function5c94a0, from src/f4global/f4g_140c61aa0.cpp (0x140c61aa0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "AttachBestLightVisitor_5c94a0.h"

// For a light effect that is not ruled out: adds it to the world when the kept one is at least as strong; otherwise adds the
// kept one, if any, and keeps the new one. Returns 1.
std::uint32_t AttachBestLightVisitor_5c94a0::Function5c94a0(ActiveEffect* a_effect)
{
    if (reinterpret_cast<const SettingView_5c94a0*>(a_effect->GetBaseObject())->type == kLightType_5c94a0 &&
        !reinterpret_cast<EffectView_5c94a0*>(a_effect)->IsBlocked()) {
        LightEffect* light = dynamic_cast<LightEffect*>(a_effect);
        if (bestEffect && reinterpret_cast<EffectView_5c94a0*>(bestEffect)->GetMagnitude() >=
                              reinterpret_cast<EffectView_5c94a0*>(light)->GetMagnitude()) {
            light->AddLightToWorld();
            return 1;
        }
        if (bestEffect) {
            bestEffect->AddLightToWorld();
        }
        bestEffect = light;
    }
    return 1;
}
