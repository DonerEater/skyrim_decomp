// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x390a70 Function390a70
// Adapted bodies: none
// Function390a70: GUESS(low) STANDIN
#include "FreeFunction_390a70.h"

// Returns the index-th valid slot id from {1, 2, 3, 4, 6}, or 7 if index is out of range.
std::uint32_t Function390a70(std::uint32_t index) {
    std::uint32_t seen = 0;
    std::uint32_t result = 7;
    for (std::uint32_t slot = 0; result == 7 && slot < 7; ++slot) {
        if ((slot >= 1 && slot <= 4) || slot == 6) {
            if (seen == index) {
                result = slot;
            } else {
                ++seen;
            }
        }
    }
    return result;
}
