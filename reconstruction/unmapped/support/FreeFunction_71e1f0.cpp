// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x71e1f0 GetLipAnim_Util
// CI hash: 0x71e1f0 ?GetLipAnim_Util@@YAPEAXPEBULipAnimOwner71e1f0@@@Z
// Adapted bodies: none
#include "FreeFunction_71e1f0.h"

// The owner's lip animation, if its entry is in a usable state.
void* GetLipAnim_Util(const LipAnimOwner71e1f0* a_owner)
{
    if (a_owner->entry && a_owner->entry->IsUsable()) {
        return a_owner->GetAnim();
    }
    return nullptr;
}
