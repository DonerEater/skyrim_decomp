// Source exposure: mixed (names and layout from the sibling decompilation; the pinned image listing; the array declarations of bscore/BSTArray_ce0a20.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: JobListLocal_ebe4f0::Reset, BSTAtomicValue::operator=.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xebe4f0 JobListLocal_ebe4f0::Reset
// CI hash: 0xebe4f0 ?Reset@JobListLocal_ebe4f0@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_3_o2.cpp:616
// Adapted bodies: JobListLocal_ebe4f0::Reset, from src/f4staging/f4blk_141b50000_3_o2.cpp (0x141b53ab0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_3_o2.cpp:621
// Adapted bodies: BSTAtomicValue::operator=, from src/f4staging/f4blk_141b50000_3_o2.cpp:621 of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "JobListLocal_ebe4f0.h"

// guess: empties the lists, or, when flag bit 4 is set, copies the initial jobs into the remaining ones and restarts the counters; then resets the event and updates the flags.
void JobListLocal_ebe4f0::Reset()
{
    if (IsSet(4)) {
        Initial.CopyTo(Remaining);
        for (auto it = Counters.Begin(), itEnd = Counters.End(); it != itEnd; ++it) {
            *it = 0;
        }
    } else {
        PendingA.Clear();
        Remaining.Clear();
        Counters.Clear();
        uiFlags &= ~0x8u;
        unkA8 = 0;
        unkB8 = 0;
        unkC4 = 0;
    }
    ResetEvent(hDoneEvent);
    uiFlags &= ~0x4u;
    uiFlags |= 0x3;
    unkC8 = 0;
}
