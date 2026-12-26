// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x95b110 (unmapped/support/FreeFunction_95b110): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x173c010 Function173c010
#include "FreeFunction_173c010.h"

// guess: dispatches to the global singleton instance when initialized.
// Duplicate instance: the same body, with the same global and callee, also sits at 0x95b110, 0x173baa0, 0x173bc40, 0x173bf20, 0x173bf40.
// Which copy a given caller reaches is a guess.
void Function173c010()
{
    if (Target173c010* target = g_target3258220) {
        target->Function95b5e0();
    }
}
