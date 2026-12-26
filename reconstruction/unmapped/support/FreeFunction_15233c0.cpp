// Source exposure: mixed (the pinned image listing; community declarations and sibling game-code names through the included header; CrashLogger names, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x15233c0 Function15233c0
// CI hash: 0x15233c0 ?Function15233c0@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_15233c0.h"

// Used while both limits are zero.
const XMVectorF32_15233c0 kZeroCentre15233c0 = { { 0.0f, 0.0f, 0.0f, 1.0f } };

// Copies the focus centre of the selected scene node, or a zero centre while both limits are zero.
void Function15233c0()
{
    const FocusFrustum* focus = static_cast<const FocusFrustum*>(Unk14ec040::Function14ec040(g_sceneNodeIndex20d6970));
    if (focus) {
        if (focus->limitB == 0.0f && focus->limitA == 0.0f) {
            g_focusVector33d4d50 = kZeroCentre15233c0;
        } else {
            const XMVectorF32_15233c0 centre = { { focus->centreA.x, focus->centreA.y, focus->centreA.z, g_focusWeight20d694c } };
            g_focusVector33d4d50 = centre;
        }
    }
}
