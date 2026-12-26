// 0x76a540 Function76a540
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
#include "FreeFunction_76a540.h"

// Checks player state, default form lists, and target virtual kinds, optionally writing a cached action id.
bool Function76a540(TargetActor_76a540* target, void*, std::int32_t* outActionId)
{
    if (!IsPlayerInState_76a540(g_player_76a540)) {
        return true;
    }

    if (void* const allowList = GetDefaultObject_76a540(0x15E)) {
        if (ListContains_76a540(allowList, target) >= 0) {
            return true;
        }
    }

    if (void* const blockList = GetDefaultObject_76a540(0x15F)) {
        if (ListContains_76a540(blockList, target) >= 0) {
            return false;
        }
    }

    switch (target->GetPrimaryKind()) {
    case 0:
    case 2:
    case 3:
    case 11:
    case 12:
    case 13:
        if (target->GetSecondaryKind() != 2) {
            if (outActionId) {
                if (g_cachedActionId_76a540 == -1) {
                    g_cachedActionId_76a540 = ResolveActionId_76a540(&ActionCallback_76a540);
                }
                *outActionId = g_cachedActionId_76a540;
            }
            return false;
        }
        break;
    default:
        break;
    }

    return true;
}
