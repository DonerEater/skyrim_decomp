// Source exposure: mixed (sibling sources; the pinned image listing).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_7_f4.cpp:137 (names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_9_f2.cpp:107 (names only)
// CombatUtilities, CalculateItemDPS, CalculateActorRange, CalculateItemRanges, IsOffensiveItem, IsActorUsingUnarmed, GetAttackerTargetExtents, CalculateItemMaxRange, apAttacker, apSecondaryItem, apActor, apTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); CalculateActorRange is a free function there
// IsOffensiveItem and GetAttackerTargetExtents are the sibling names for the functions that main has as TESForm::IsHostileUse86b1b0 (a guess there) and TESObjectREFR::sub_1407BA9C0
// The function at 0x41ec50 is the free function CalculateValue in the merged unit unmapped/support/FreeFunction_41ec50.h, a guess there; that it belongs to CombatUtilities is a guess here
// GetMaximumEquippedRange, Function41ec50, a_owner, a_weapon, a_ammo, apItem, apMinRange, apMaxRange, apAmmo: GUESS(low)
#pragma once

class Actor;
class ActorValueOwner;
class TESAmmo;
class TESForm;
class TESObjectREFR;
class TESObjectWEAP;

// What fights are decided by.
class CombatUtilities
{
public:
    static float CalculateItemDPS(Actor* apAttacker, TESForm* apItem, TESForm* apSecondaryItem);  // compared: 0x86b020
    static float CalculateActorRange(Actor* apActor, TESObjectREFR* apTarget);                    // compared: 0x86b240

    // guess: the damage per second with this weapon and this ammunition; no weapon stands for bare hands.
    static float Function41ec50(ActorValueOwner* a_owner, TESObjectWEAP* a_weapon, TESAmmo* a_ammo);  // callee at 0x41ec50

    static float GetAttackerTargetExtents(TESObjectREFR* apAttacker, TESObjectREFR* apTarget);                                 // callee at 0x8669a0
    static void  CalculateItemRanges(Actor* apActor, TESForm* apItem, float* apMinRange, float* apMaxRange, TESForm* apAmmo);  // callee at 0x86aca0
    static bool  IsOffensiveItem(TESForm* apItem);                                                                             // callee at 0x86b1b0

    static float CalculateItemMaxRange(Actor* apActor, TESForm* apItem);
    static float GetMaximumEquippedRange(Actor* apActor);
    static bool  IsActorUsingUnarmed(Actor* apActor);
};
