// Near miss: 89.93% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names and types; FNV and F3 sibling resemblances named in the header, files not opened; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3c1000 TESNPC::GetActivateText
// Adapted bodies: none known. The header's BSHandleRefObject::DecRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (MIT); that body was not opened. The handle smart pointer and its lookup body are copied from the shared header skyrim_shared/refs/BSPointerHandleLookup.h.
#include "include/3c1000/TESNPC_3c1000.h"

using ActorPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

// Writes the verb prompt for the reference: attack, search (or the empty-body form), ride or steal,
// pickpocket or talk, followed by the name. False when the player has no action on the actor.
static inline bool FormatVerbPrompt(TESObjectREFR* a_ref, Character* a_actor, bool a_hostile, bool a_dead, bool a_deadAndEmpty, BSString& a_dst)
{
    const char* verb;
    if (a_hostile) {
        verb = g_attackSetting20aee08.GetString();
    } else if (a_deadAndEmpty) {
        a_dst.FormatText(g_formatSearchEmpty1815510, g_searchSetting20ad290.GetString(), a_ref->GetDisplayFullName(), g_interfaceStrings21a05c8->unk278.c_str(), g_emptySetting20ada40.GetString());
        return true;
    } else if (a_dead) {
        verb = g_searchSetting20ad290.GetString();
    } else {
        const bool busy = a_actor->Function6ab8e0();
        if (!a_actor->IsAMount()) {
            a_actor->Function6acd20();
        }
        if (PlayerCharacter::singleton->Function6d3720(a_actor)) {
            verb = a_actor->IsCrimeToActivate() ? g_stealSetting20ad260.GetString() : g_rideSetting20aedf0.GetString();
        } else {
            if (busy) {
                return false;
            }
            if (PlayerCharacter::singleton->Function3ccaa0() && TestFlagBit(a_actor->race->raceFlags, TESRace::kAllowPickpocketBit) && !a_actor->IsPlayerTeammate()) {
                verb = g_pickpocketSetting20ad278.GetString();
            } else {
                if (PlayerCharacter::singleton->Function3ccaa0() && !a_actor->IsPlayerTeammate()) {
                    return false;
                }
                if (!a_actor->Function686770()) {
                    return false;
                }
                verb = g_talkSetting20aedd8.GetString();
            }
        }
    }

    a_dst.FormatText(g_formatVerbName180ed34, verb, a_ref->GetDisplayFullName());
    return true;
}

// Builds the activation prompt for an actor reference: the owner's name when the actor has a linked
// owner, otherwise a verb (attack, search, ride or steal, pickpocket, talk) followed by the name.
bool TESNPC::GetActivateText(TESObjectREFR* a_activator, BSString& a_dst, float a_extra)
{
    bool result = false;
    if (a_activator) {
        Character* const actor = a_activator->formType == kActorCharacterType ? static_cast<Character*>(a_activator) : nullptr;
        if (actor) {
            // the image makes this call and does not read its result
            actor->IsInCombat();
            const ActorPointer owner(actor->GetLinkedActorHandle());
            if (owner && !actor->Function6ab8e0()) {
                if (LanguageSettings1544f0::GetSingleton()->language == g_languageSetting20779e8.GetString()) {
                    a_dst.FormatText(g_formatOwnerFirst185f3f8, owner->GetDisplayFullName(), actor->GetDisplayFullName());
                } else {
                    a_dst.FormatText(g_formatOwnerLast185f400, actor->GetDisplayFullName(), owner->GetDisplayFullName());
                }
                result = true;
            }
        }

        NiPointer<TESObjectREFR> firstLinked;
        NiPointer<TESObjectREFR> secondLinked;
        bool dead;
        bool deadAndEmpty;
        if (actor) {
            actor->extraList.GetFirstLinkedRef(firstLinked);
            actor->extraList.GetSecondLinkedRef(secondLinked);
        }
        if (!actor || actor->IsDead(true)) {
            dead = true;
            deadAndEmpty = a_activator->GetInventoryItemCount(false, false) == 0 && !firstLinked && !secondLinked;
        } else {
            dead = false;
            deadAndEmpty = false;
        }

        const bool hostile = PlayerCharacter::singleton->Function75adf0() && PlayerCharacter::singleton->Function75adf0() != actor && !actor->IsDead(false);

        if (!result) {
            result = true;
            if (g_menuTopicManager31df408->unkB1 && !g_dialogueMenuFlag32563f9) {
                a_dst.AssignText(a_activator->GetDisplayFullName());
            } else if (!FormatVerbPrompt(a_activator, actor, hostile, dead, deadAndEmpty, a_dst)) {
                result = false;
            }
        }
    }
    return result;
}
