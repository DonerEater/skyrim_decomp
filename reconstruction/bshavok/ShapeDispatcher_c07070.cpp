// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc07070 ShapeDispatcher_c07070::Dispatch
// Adapted bodies: none
#include "ShapeDispatcher_c07070.h"

// Dispatches to the registered handler for the node's sub-type according to its kind.
void ShapeDispatcher_c07070::Dispatch(DispatchContext_c07070* a_context)
{
    switch (kind) {
    case 2:
    case 6:
    case 10:
    case 14:
        {
            DispatchFn_c07070 const fn = a_context->table->entries[subType].handler;
            if (fn != nullptr) {
                fn(this, &vec30, a_context);
            }
            break;
        }
    case 4:
    case 12:
        {
            unk28 = -1.0f;
            vec30 = _mm_setzero_ps();  // reset cached output vector to zero
            DispatchFn_c07070 const fn = a_context->table->entries[subType].handler;
            if (fn != nullptr) {
                fn(this, &vec40, a_context);
            }
            break;
        }
    default:
        break;
    }
}
