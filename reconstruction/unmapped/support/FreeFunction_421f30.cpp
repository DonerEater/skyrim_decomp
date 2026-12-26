// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function421f30.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x421f30 Function421f30
// CI hash: 0x421f30 ?Function421f30@@YAMHHM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_5_o2.cpp:730
// Adapted bodies: Function421f30, from src/f4staging/f4blk_140660000_5_o2.cpp (0x140665e70) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_421f30.h"

// Returns 0.0 when the stunted magicka is above 0; otherwise the willpower times g_number20ab078 plus g_number20ab060, times a hundredth of the maximum magicka.
float Function421f30(int aiWillpower, int aiStuntedMagicka, float afMaxMagicka)
{
    if (aiStuntedMagicka > 0) {
        return 0.0f;
    }
    float scaled = afMaxMagicka * 0.01f;
    return (static_cast<float>(aiWillpower) * g_number20ab078 + g_number20ab060) * scaled;
}
