// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x12ccb50 Function12ccb50
// Adapted bodies: none
#include "FreeFunction_12ccb50.h"

#include <cstring>

// Resolves the entry target and links the first matching node from ctx when the target slot flag is zero.
static inline void ProcessEntry_12ccb50(Context_12ccb50* ctx, const Entry_12ccb50& entry)
{
    const char* const     nameA = entry.nameA.c_str();
    Target_12ccb50* const target = LookupTarget_12ccb50(entry.nameB.c_str(), ctx->lookupArg);
    if (target == nullptr) {
        return;
    }
    for (Node_12ccb50* node = ctx->head; node != nullptr; node = node->next) {
        if (std::strcmp(node->name.c_str(), nameA) == 0) {
            Node_12ccb50* found = node;
            if (target->unk40 == 0) {
                target->nodes.PushBack(found);
            }
            break;
        }
    }
}

// Links matching list nodes from ctx into each resolved global entry target whose slot flag is zero.
void Function12ccb50(Context_12ccb50* ctx)
{
    for (std::intptr_t i = 0; i < 41; ++i) {
        ProcessEntry_12ccb50(ctx, g_entries_12ccb50[i]);
    }
}
