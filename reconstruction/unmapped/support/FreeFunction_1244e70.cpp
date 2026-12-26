// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1244e70 Function1244e70
// Adapted bodies: none.
#include "FreeFunction_1244e70.h"

// Evaluates whether a_candidate exceeds a_threshold under the checker and mode bits.
bool Function1244e70(const Owner_1244e70* a_owner, void* a_context, const Pair_1244e70* a_threshold, std::uint32_t a_id, const Pair_1244e70* a_candidate)
{
    bool result = g_checker_1244e70->Check(a_context, a_id);
    if (result) {
        switch (a_owner->flags & 3) {
        case 0:
            result = *a_candidate > *a_threshold;
            break;
        case 1:
            result = false;
            break;
        case 2:
            result = Function12453e0(&a_owner->items, a_id) != -1 || *a_candidate > *a_threshold;
            break;
        case 3:
            result = Function12453e0(&a_owner->items, a_id) == -1 && *a_candidate > *a_threshold;
            break;
        }
    }
    return result;
}
