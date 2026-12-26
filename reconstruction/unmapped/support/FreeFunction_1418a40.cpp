// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0x1418a40
// 0x1418a40 Function1418a40
#include "FreeFunction_1418a40.h"

// Performs binary search over a_vec's sorted entries for a_key and returns End() when absent.
Entry_1418a40* Function1418a40(SmallVec_1418a40* a_vec, const Key_1418a40* a_key)
{
    Entry_1418a40* const last = a_vec->End();
    Entry_1418a40*       first = a_vec->Begin();
    std::ptrdiff_t       count = last - first;

    while (count > 0) {
        const std::ptrdiff_t half = count >> 1;
        Entry_1418a40* const mid = first + half;
        if (CompareKey_128ec10(mid->GetKey(), a_key->text00) < 0) {
            first = mid + 1;
            count += -1 - half;
        } else {
            count = half;
        }
    }

    if (first != a_vec->End() && CompareKey_128ec10(a_key->text00, first->GetKey()) < 0) {
        return a_vec->End();
    }
    return first;
}
