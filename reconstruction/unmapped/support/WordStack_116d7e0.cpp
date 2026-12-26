// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x116d7e0 WordStack_116d7e0::GetLast
// Adapted bodies: none
#include "WordStack_116d7e0.h"

// Returns the last word, or none when there are no words.
WordRef116d7e0 WordStack_116d7e0::GetLast() const
{
    if (count == 0) {
        return WordRef116d7e0(nullptr);
    }
    return WordRef116d7e0(&words[count - 1]);
}
