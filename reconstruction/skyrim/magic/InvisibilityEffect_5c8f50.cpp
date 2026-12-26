// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c8f50 InvisibilityEffect::FinishLoadGame
// CI hash: 0x5c8f50 ?FinishLoadGame@InvisibilityEffect@@UEAAXPEAVBGSLoadFormBuffer@@@Z
#include "InvisibilityEffect_5c8f50.h"

// The larger of the two values.
inline float Max(float a_left, float a_right)
{
    return a_left > a_right ? a_left : a_right;
}

// The smaller of the two values.
inline float Min(float a_left, float a_right)
{
    return a_left < a_right ? a_left : a_right;
}

// Makes the loaded actor opaque again and sets the refraction that its invisibility value asks for.
void InvisibilityEffect::FinishLoadGame(BGSLoadFormBuffer* a_buffer)
{
    Actor* const actor = a_buffer->reference.Function637520();
    ActiveEffect::FinishLoadGame(a_buffer);
    actor->SetAlpha(1.0f);

    const float invisibility = Min(Max(actor->GetActorValue(actorValue) * 0.01f, 0.0f), 1.0f);
    float       refraction = 0.0f;
    if (invisibility > 0.0f) {
        const float maximum = GetInvisibilityMaxRefraction_1535c0();
        const float minimum = GetInvisibilityMinRefraction_1535d0();
        refraction = (maximum - minimum) * (1.0f - invisibility) + minimum;
    }
    actor->SetRefraction(true, refraction);
}
