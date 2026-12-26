// Source exposure: mixed (community declarations; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa427a0 SkyrimScript::EnableFunctor::operator()
// CI hash: 0xa427a0 ??REnableFunctor@SkyrimScript@@UEAA?AVVariable@BSScript@@XZ
// Adapted bodies: SkyrimScript::EnableFunctor::operator(), from momusdigital/f4_decomp
// src/f4staging/f4blk_141400000_0_f4.cpp, revision ac7151ed, CC0-1.0.
#include "EnableFunctor_a427a0.h"

// Whether nothing of the reference is faded any more; one without a model counts as visible.
inline bool IsFullyVisible(const TESObjectREFR* a_ref)
{
    const BSFadeNode* const node = GetFadeNode(a_ref);
    if (node && !node->HasFlag15() && g_fadeEnabled20d663c && node->currentFade < 1.0f) {
        return false;
    }
    return true;
}

// Enables the reference, or keeps fading it in until it is fully visible or the time is up.
BSScript::Variable SkyrimScript::EnableFunctor::operator()()
{
    const bool cancelled = GetFadeStatea56c80(formID) != FadeState::kEnabling;
    TESObjectREFR* const ref = static_cast<TESObjectREFR*>(TESForm::LookupByID(formID));
    if (!ref) {
        fading = false;
    } else {
        if (ref->HasFlag(TESForm::kDisabled)) {
            Enable2f2840(ref);
        } else {
            const std::uint32_t elapsed = g_milliseconds3275610 - startTime;
            const bool          finished = UpdateFade275530(ref, elapsed * 0.001f, true);
            const bool          visible = IsFullyVisible(ref);
            if ((finished && visible) || elapsed > kMaxFadeTime) {
                fading = false;
            }
        }
        if (!fading && !cancelled) {
            FinishFade2754e0(ref);
            RemoveFadeStatea5d9f0(formID);
        }
    }
    if (cancelled) {
        fading = false;
    }
    return BSScript::GetNoneVariable();
}
