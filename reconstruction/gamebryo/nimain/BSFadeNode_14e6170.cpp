// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations through the shared headers gamebryo/nimain/BSFadeNode.h and gamebryo/nimain/NiAVObject.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x14e6170 BSFadeNode::UpdateFade
// Adapted bodies: none.
#include "BSFadeNode_14e6170.h"

// Moves the node's fade toward visible or hidden for this frame; returns whether a requested fade was applied.
bool BSFadeNode::UpdateFade(float a_requested, const FadeViewpoint& a_viewpoint)
{
    bool applied = false;
    float distance = 0.0f;
    const float alpha = ComputeFadeAlpha(a_viewpoint, distance);
    if (TestBit(flags, 27)) {
        UpdateFadeLevel(distance);
    }

    const std::uint8_t kind = unk153 & 0xF;
    if (kind != 8 && unk13C < g_fadeFrame20d6690 - 20 && unk134 < 600.0f) {
        if (alpha > g_fadeInAlpha20d6674 || (TestBit(flags, 14) && alpha > g_fadeOutAlpha20d6678)) {
            flags |= kForcedVisibleFlag;
            currentFade = 1.0f;
        } else {
            flags &= ~kForcedVisibleFlag;
            currentFade = 0.0f;
        }
    }

    const float fadeInAlpha = g_fadeInAlpha20d6674;
    const float fadeOutAlpha = g_fadeOutAlpha20d6678;
    const bool noFade = (flags02 & 1) != 0;
    if (!noFade && TestBit(flags, 14) && (a_requested != 1.0f || unk140 != 1.0f)) {
        applied = true;
        const float rate = g_frameSeconds20d68d4 / g_fadeToTargetSeconds33d3c14;
        const float step = rate < g_maxFadeStep20d668c ? rate : g_maxFadeStep20d668c;
        float fade;
        if (a_requested > 1.5f) {
            fade = a_requested - 2.0f;
        } else if (a_requested < unk140) {
            const float lowered = unk140 - step;
            fade = lowered > a_requested ? lowered : a_requested;
        } else {
            const float raised = unk140 + step;
            fade = raised < a_requested ? raised : a_requested;
        }
        currentFade = fade;
        unk140 = fade;
    } else if (!noFade && ((!TestBit(flags, 14) && alpha > fadeInAlpha) ||
                           (currentFade > 0.0f && currentFade < 1.0f && alpha > fadeOutAlpha))) {
        if (g_fadeFrame20d6690 - unk13C > 1 && kind != 8) {
            currentFade = 1.0f;
            flags |= kForcedVisibleFlag;
        } else {
            const float rate = g_frameSeconds20d68d4 / g_fadeInSeconds20d666c;
            const float raised = (rate < g_maxFadeStep20d668c ? rate : g_maxFadeStep20d668c) + currentFade;
            currentFade = raised < 1.0f ? raised : 1.0f;
            if (currentFade >= 1.0f) {
                flags |= kForcedVisibleFlag;
            }
        }
    } else if ((TestBit(flags, 14) && (noFade || alpha < fadeOutAlpha)) ||
               (currentFade > 0.0f && currentFade < 1.0f && (noFade || alpha < fadeInAlpha))) {
        if (g_fadeFrame20d6690 - unk13C > 1 && kind != 8) {
            currentFade = 0.0f;
            flags &= ~kForcedVisibleFlag;
        } else {
            const float rate = g_frameSeconds20d68d4 / g_fadeOutSeconds20d6670;
            const float lowered = currentFade - (rate < g_maxFadeStep20d668c ? rate : g_maxFadeStep20d668c);
            currentFade = lowered > 0.0f ? lowered : 0.0f;
            if (!(currentFade > 0.0f)) {
                flags &= ~kForcedVisibleFlag;
            }
        }
    }
    return applied;
}
