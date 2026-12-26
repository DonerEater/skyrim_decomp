// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x140bd80 Function140bd80
// Adapted bodies: none
#include "FreeFunction_140bd80.h"

// Records elapsed steady_clock microseconds, operation count, and optional byte count for the selected metric bucket.
void Function140bd80(TimerScope140bd80* scope)
{
    switch (scope->kind) {
    case 0:
        scope->stats->FinishFirst(scope->bytes);
        break;
    case 1:
        scope->stats->FinishSecond(scope->bytes);
        break;
    case 2:
        scope->stats->FinishThird();
        break;
    default:
        break;
    }
}
