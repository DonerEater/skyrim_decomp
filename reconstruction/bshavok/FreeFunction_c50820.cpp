// Source exposure: mixed (the pinned image listing; through FreeFunction_c4e150.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc50820 SwapRotationTrack
// CI hash: 0xc50820 ?SwapRotationTrack@@YAXEHHAEAPEAE@Z
// Adapted bodies: none
// SwapRotationTrack, a_mask, a_lastPoint, a_format, a_data, i: GUESS(low); that the handlers swap bytes is a guess
// g_alignments1a15d80, g_sizes1a15d98: from unmapped/support/FreeFunction_c4e150.h, labelled there
// Functionc50260: from unmapped/support/FreeFunction_c50260.h, labelled there

#include "FreeFunction_c50820.h"

#include "../unmapped/support/FreeFunction_c4e150.h"
#include "../unmapped/support/FreeFunction_c50260.h"

// The upper half of the mask marks the parts that move, the lower half those that stand still.
void SwapRotationTrack(std::uint8_t a_mask, std::int32_t a_lastPoint, std::int32_t a_format, std::uint8_t*& a_data)
{
    if (a_mask == 0) {
        return;
    }
    a_data = reinterpret_cast<std::uint8_t*>((reinterpret_cast<std::intptr_t>(a_data) + (g_alignments1a15d80[a_format] - 1)) &
                                             ~(g_alignments1a15d80[a_format] - 1));
    if (a_mask & 0xF0) {
        for (std::int32_t i = 0; i <= a_lastPoint; ++i) {
            Functionc50260(a_format, a_data);
            a_data += g_sizes1a15d98[a_format];
        }
    } else {
        Functionc50260(a_format, a_data);
        a_data += g_sizes1a15d98[a_format];
    }
}
