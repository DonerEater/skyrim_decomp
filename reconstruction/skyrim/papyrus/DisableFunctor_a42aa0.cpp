// Source exposure: mixed (community declarations; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa42aa0 SkyrimScript::DisableFunctor::operator()
// CI hash: 0xa42aa0 ??RDisableFunctor@SkyrimScript@@UEAA?AVVariable@BSScript@@XZ
// Adapted bodies: SkyrimScript::DisableFunctor::operator(), from momusdigital/f4_decomp
// src/f4staging/f4blk_141400000_0_f4.cpp, revision ac7151ed, CC0-1.0.
#include "DisableFunctor_a42aa0.h"

// Whether nothing of the reference can be seen any more; one without a model counts as hidden.
inline bool IsFadedOut(const TESObjectREFR* a_ref)
{
    const BSFadeNode* const node = GetFadeNode(a_ref);
    if (node) {
        return !node->HasFlag15() && g_fadeEnabled20d663c && node->currentFade <= 0.0f;
    }
    return true;
}

// Keeps fading the reference out until it is hidden or the time is up, then disables it.
BSScript::Variable SkyrimScript::DisableFunctor::operator()()
{
    const bool cancelled = GetFadeStatea56c80(formID) != FadeState::kDisabling;
    TESObjectREFR* const ref = static_cast<TESObjectREFR*>(TESForm::LookupByID(formID));
    if (!ref) {
        fading = false;
    } else {
        if (fading && !cancelled) {
            const std::uint32_t elapsed = g_milliseconds3275610 - startTime;
            const bool          finished = UpdateFade275530(ref, elapsed * 0.001f, false);
            const bool          hidden = IsFadedOut(ref);
            if ((finished && hidden) || elapsed > kMaxFadeTime) {
                fading = false;
            }
        }
        if (!fading && !cancelled) {
            ref->Disable();
            RemoveFadeStatea5d9f0(formID);
        }
    }
    if (cancelled) {
        fading = false;
    }
    return BSScript::GetNoneVariable();
}
