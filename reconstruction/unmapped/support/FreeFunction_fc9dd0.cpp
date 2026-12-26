// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Functionfc9dd0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfc9dd0 Functionfc9dd0
// CI hash: 0xfc9dd0 ?Functionfc9dd0@@YAXAEAUModelHandle_fc9dd0@@AEBUModelArgs_fc9dd0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c80000_e_o2.cpp:580
// Adapted bodies: Functionfc9dd0, from src/f4staging/f4blk_141c80000_e_o2.cpp (0x141c8ebd0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_fc9dd0.h"

// NOTE: original loops without end when the flags hold any value but 0, 1 or 2.
// When the arguments ask for it and the entry is valid, moves the entry's flags from 0 to 2 by way of 1, sleeping while another thread has them at 1, and does nothing more when they already are 2.
void Functionfc9dd0(ModelHandle_fc9dd0& arHandle, const ModelArgs_fc9dd0& arArgs)
{
    if (!arArgs.bPrepareAfterLoad) {
        return;
    }
    ModelEntry_fc9dd0* pEntry = arHandle.pEntry;
    if (!pEntry->IsValid()) {
        return;
    }
    BSSafeSleep_fc9dd0 kSleeper;
    std::uint32_t uiState = pEntry->lUserFlags;
    for (;;) {
        switch (uiState) {
        case 0:
            pEntry = arHandle.pEntry;
            if (pEntry->IsValid()) {
                uiState = _InterlockedCompareExchange(&pEntry->lUserFlags, 1, 0);  // changes the shared value only when nobody else did
                if (uiState != 0) {
                    continue;
                }
            }
            pEntry = arHandle.pEntry;
            if (pEntry->IsValid()) {
                _InterlockedCompareExchange(&pEntry->lUserFlags, 2, 1);  // changes the shared value only when nobody else did
            }
            _mm_mfence();  // ordering: publish the finished state before returning
            return;
        case 1:
            kSleeper.DoSleep();
            pEntry = arHandle.pEntry;
            if (pEntry->IsValid()) {
                uiState = pEntry->lUserFlags;
            } else {
                uiState = 0;
            }
            break;
        case 2:
            return;
        }
    }
}
