// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbb4b70 BSOffsetAnimationGenerator_bb4b70::Update
// Adapted bodies: none.
#include "BSOffsetAnimationGenerator_bb4b70.h"

// Inside a timer: in state 8 waits until the loader reports the child clip's animation ready,
// then moves to state 12; in any other state, or once ready, advances the generator.
void BSOffsetAnimationGenerator_bb4b70::Update(void* a_context)
{
    AddTimerCommand_bb4b70(g_timerBegin_1a03aa8);
    bool advance = true;
    if (state == 8) {
        ClipGenerator_bb4b70* clip = child && child->GetClassType() == GetClipClass_add7d0() ?
            static_cast<ClipGenerator_bb4b70*>(child) : nullptr;
        std::uint16_t animationId = clip ? clip->animationId : 0xFFFF;
        if (!g_animationLoader_325bb90 || g_animationLoader_325bb90->IsReady(a_context, animationId)) {
            state = 12;
        } else {
            advance = false;
        }
    }
    if (advance) {
        Advance_bb4e00(a_context);
    }
    AddTimerCommand_bb4b70(g_timerEnd_19c09c0);
}
