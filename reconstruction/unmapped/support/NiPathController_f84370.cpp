// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; gamebryo/nianimation/NiPathController_f83060.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf84370 NiPathController::Functionf84370
// CI hash: 0xf84370 ?Functionf84370@NiPathController@@QEAAMIIM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_2_f2.cpp:183
// Adapted bodies: NiPathController::Functionf84370, from src/f4staging/f4blk_141c40000_2_f2.cpp (0x141c42300) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiPathController_f84370.h"

// Sums the path speed at five multiples of the step, each times its weight, and returns the sum times the step.
float NiPathController::Functionf84370(std::uint32_t a_from, std::uint32_t a_to, float a_step)
{
    float length = 0.0f;
    for (int i = 0; i < 5; ++i) {
        length += g_table_20cf37c[i + 1] *
                  PathSpeed_f84370(pathData._ptr, a_from, a_to, a_step * g_table_20cf368[i]);
    }
    return a_step * length;
}
