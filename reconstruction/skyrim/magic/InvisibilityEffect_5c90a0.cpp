// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c90a0 InvisibilityEffect::Start
// CI hash: 0x5c90a0 ?Start@InvisibilityEffect@@UEAAXXZ
#include "InvisibilityEffect_5c90a0.h"

// Starts the effect, makes the target opaque and sets the refraction that its invisibility value asks for.
void InvisibilityEffect::Start()
{
    Actor* const actor = target ? target->GetTargetAsActor() : nullptr;
    ValueModifierEffect::Start();
    if (actor) {
        actor->SetAlpha(1.0f);

        const float invisibility = Min(Max(actor->GetActorValue(actorValue) * 0.01f, 0.0f), 1.0f);
        const float maximum = GetInvisibilityMaxRefraction_1535c0();
        const float minimum = GetInvisibilityMinRefraction_1535d0();
        actor->SetRefraction(true, (maximum - minimum) * (1.0f - invisibility) + minimum);
    }
}
