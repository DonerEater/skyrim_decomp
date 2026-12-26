// Source exposure: mixed (community declarations; CrashLogger PDB names through the included string header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration
// AnimationMotion799110, ReadAnimationMotion799110, Function548ec0, animationName, duration, tweenStart, tweenEnd, unk*, a_reference, a_animationName, a_clips, a_motion: GUESS(low)
#pragma once

#include "FreeFunction_5481b0.h"
#include "BSFixedString_eb11e0.h"
#include "unmapped/represented/LayoutValueTypes.h"

#include <cstddef>
#include <cstdint>

using ResearchLayouts::NiPoint3;

class TESObjectREFR;

// How an animation moves its actor, and the part of it in which the path is tweened.
struct AnimationMotion799110
{
    NiPoint3      unk00;          // 00
    NiPoint3      unk0C;          // 0C
    NiPoint3      unk18;          // 18
    NiPoint3      unk24;          // 24
    NiPoint3      unk30;          // 30
    NiPoint3      unk3C;          // 3C
    float         duration;       // 48
    float         tweenStart;     // 4C
    float         tweenEnd;       // 50
    std::uint32_t unk54;          // 54
    BSFixedString animationName;  // 58
};
static_assert(offsetof(AnimationMotion799110, duration) == 0x48, "AnimationMotion799110::duration offset");
static_assert(sizeof(AnimationMotion799110) == 0x60, "AnimationMotion799110 size");

bool Function548ec0(TESObjectREFR* a_reference, List_5481b0* a_clips, NiPoint3* a_unk00, NiPoint3* a_unk0C, float* a_duration, NiPoint3* a_unk18, NiPoint3* a_unk24, NiPoint3* a_unk30, NiPoint3* a_unk3C);  // callee at 0x548ec0

bool ReadAnimationMotion799110(TESObjectREFR* a_reference, const BSFixedString& a_animationName, List_5481b0* a_clips, AnimationMotion799110* a_motion);  // compared: 0x799110
