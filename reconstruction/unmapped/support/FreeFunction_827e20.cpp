// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x827e20 Function827e20
// Adapted bodies: none
#include "FreeFunction_827e20.h"

// Obtains the default manager entry from a static singleton, checks target
// eligibility, resolves a node for the argument, and applies the result.
bool Function827e20(Target_827e20* a_target, void* a_arg)
{
    static DefaultManager_827e20 s_manager;
    void* entry = s_manager.initialized ? s_manager.entry : nullptr;

    if (CheckTarget_827e20(a_target, entry)) {
        void* node = ResolveNode_827e20(a_target, 7, a_arg, a_arg);
        return ApplyResult_827e20(a_target, node, entry);
    }

    return false;
}
