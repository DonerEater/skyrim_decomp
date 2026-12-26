// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x95b110 (unmapped/support/FreeFunction_95b110): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x173bc40 Function173bc40
#include "FreeFunction_173bc40.h"

// guess: dispatches to the global singleton instance when initialized.
// Duplicate instance: the same body, with the same global and callee, also sits at 0x95b110, 0x173baa0, 0x173bf20, 0x173bf40, 0x173c010.
// Which copy a given caller reaches is a guess.
void Function173bc40()
{
    if (Target173bc40* target = g_target3258220) {
        target->Function95b5e0();
    }
}
