// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h, not opened while drafting).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xdd8070 GFxCursorCharacter::GetCursorType
// CI hash: 0xdd8070 ?GetCursorType@GFxCursorCharacter@@QEAA?AW4CursorType@1@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxCursorCharacter_dd8070.h"

// Which mouse cursor the clip wants.
GFxCursorCharacter::CursorType GFxCursorCharacter::GetCursorType()
{
    GASEnvironment* env = FindEnvironment();
    GASValue        useHandCursor;
    if (env && HasButtonEvents()) {
        if (asObject) {
            FindMember(&env->stringContext, env->stringContext.globalContext->GetBuiltin(kUseHandCursor), &useHandCursor);
        } else if (__proto__) {
            __proto__->FindMember(&env->stringContext, env->stringContext.globalContext->GetBuiltin(kUseHandCursor), &useHandCursor);
        }
        if (useHandCursor.ToBool(env)) {
            return kHand;
        }
    }
    return kArrow;
}
