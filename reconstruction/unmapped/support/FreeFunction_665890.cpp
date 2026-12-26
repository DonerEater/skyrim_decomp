// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x665890 Function665890
// Adapted bodies: none
#include "FreeFunction_665890.h"

// Resolves a node from a_self->obj40 or the fallback list, checks its target RTTI against g_rtti_665890, and queries CheckInner_665890.
std::uint32_t Function665890(Self_665890* a_self)
{
    // NOTE: original function does not check a_self for null.
    std::uint32_t result = 0u;
    Node_665890* node = (a_self->obj40 != nullptr) ? a_self->obj40->GetNode90() : nullptr;
    if (node == nullptr) {
        Extra_665890* const extra = GetExtra_665890(a_self);
        if (extra != nullptr && (extra->flags18 & 2u) != 0u) {
            void* const first = (a_self->count122 <= 0u) ? nullptr : a_self->items118[0];
            Node_665890* found = nullptr;
            FindNode_665890(first, &found);
            node = found;
        }
    }

    if (node != nullptr) {
        Target_665890* const tgt = node->target20;
        if (tgt != nullptr) {
            Target_665890* const castTarget = CastTarget_665890(tgt);
            if (castTarget != nullptr && castTarget->inner10 != nullptr) {
                std::uint64_t scratch;
                if (*CheckInner_665890(castTarget->inner10, &scratch) != 0u) {
                    result = 1u;
                }
            }
        }
    }
    return result;
}
