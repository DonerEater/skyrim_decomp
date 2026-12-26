// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ImageSpaceManager_14f4220::ShutdownEffects.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14f4220 ImageSpaceManager_14f4220::ShutdownEffects
// CI hash: 0x14f4220 ?ShutdownEffects@ImageSpaceManager_14f4220@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427e0000_1_o2.cpp:10
// Adapted bodies: ImageSpaceManager_14f4220::ShutdownEffects, from src/f4staging/f4blk_1427e0000_1_o2.cpp (0x1427e1280) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "ImageSpaceManager_14f4220.h"

// Shuts down and deletes each of the 159 effects that is there, then clears the table.
void ImageSpaceManager_14f4220::ShutdownEffects()
{
    for (int i = 0; i < 159; ++i) {
        ImageSpaceEffect_14f4220* effect = effects[i];
        if (effect != 0) {
            effect->Shutdown();
            delete effect;
            effects.SetAt(i, 0);
        }
    }
    effects.Clear();
}
