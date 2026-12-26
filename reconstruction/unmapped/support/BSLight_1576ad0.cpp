// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BSLight_1576ad0::SetLight.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1576ad0 BSLight_1576ad0::SetLight
// CI hash: 0x1576ad0 ?SetLight@BSLight_1576ad0@@UEAAXPEAVNiLight_1576ad0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142850000_b_o2.cpp:516
// Adapted bodies: BSLight_1576ad0::SetLight, from src/f4staging/f4blk_142850000_b_o2.cpp (0x14285bc60) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSLight_1576ad0.h"

// Takes over a scene light and notes whether it is a point light or an ambient one.
void BSLight_1576ad0::SetLight(NiLight_1576ad0* apLight)
{
    spLight = apLight;
    bPointLight = NiObject_1576ad0::IsKindOf(&g_object331d7f0, apLight);
    if (bPointLight && bDynamicLight) {
        bPointPosition = apLight->m_kWorld.translate;
    }
    if (!bPointLight) {
        fLODDimmer = 1.0f;
    }
    bAmbientLight = NiObject_1576ad0::IsKindOf(&g_object331da58, apLight);
}
