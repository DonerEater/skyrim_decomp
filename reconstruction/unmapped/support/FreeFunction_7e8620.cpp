// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7e8620 Function7e8620
// Adapted bodies: none
// Function7e8620, Target_7e8620, Source_7e8620: GUESS(low) STANDIN
#include "FreeFunction_7e8620.h"

// Computes 1 - (2 * halfExtent / totalExtent) clamped to [0, 1] and stores it in src->target->value when target is non-null.
void Function7e8620(Source_7e8620* src) {
    Target_7e8620* target = src->target;
    if (target == nullptr) {
        return;
    }

    float value = 1.0f - (src->halfExtent + src->halfExtent) / src->totalExtent;
    float capped = (value < 1.0f) ? value : 1.0f;
    target->value = (capped > 0.0f) ? capped : 0.0f;
}
