// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// handle, actor, race: GUESS(low)
// 0x5c7ac0 VampireLordEffect::Start
// CI hash: 0x5c7ac0 ?Start@VampireLordEffect@@UEAAXXZ
// Adapted bodies: none
#include "VampireLordEffect_5c7ac0.h"

// Does nothing unless the caster's handle gives an actor. Calls the actor's slot A2 and 0x66fca0. When it is the actor
// that the global at 0x31df300 points to, also passes false to 0x7ae150 of the player controls and true to 0x95f730 of
// the menu controls. Last, when the base effect exists and its associated form is a race, preloads that race's models
// for the actor.
void VampireLordEffect::Start()
{
    const ActorHandle handle(caster);
    const ActorRefPtr actor(handle);
    if (actor) {
        actor->SlotA2();
        actor->Function66fca0();
        if (actor.get() == g_actor31df300) {
            g_playerControls31a5698->Function7ae150(false);
            g_global31dfd78->Function95f730(true);
        }
        TESRace* const race = FormCast<TESRace>(GetBaseObject() ? GetBaseObject()->associatedForm : nullptr);
        if (race) {
            actor->PreloadRaceModels(race);
        }
    }
}
