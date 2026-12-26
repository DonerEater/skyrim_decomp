// Source exposure: mixed (pinned-image analysis; community declarations).
// Code origin: original; handwritten from pinned-image observations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x387e20 TESShout::Function387e20
// CI hash: 0x387e20 ?Function387e20@TESShout@@QEBAIXZ
// Adapted bodies: none.
#include "TESShout_387e20.h"

// Returns the highest variation with both a word and a spell, or the first one when there is none.
std::uint32_t TESShout::Function387e20() const
{
    for (std::int32_t i = 2; i >= 0; i--) {
        if (variations[i].IsComplete()) {
            return i;
        }
    }
    return 0;
}
