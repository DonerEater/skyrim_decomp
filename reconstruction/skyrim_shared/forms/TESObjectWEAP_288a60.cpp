// Source exposure: mixed (community declarations; sibling-build symbol names and a sibling source location through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the comparisons with the default values match only under the fast floating-point recipe.
// 0x288a60 TESObjectWEAP::Data::operator=
// CI hash: 0x288a60 ??4Data@TESObjectWEAP@@QEAAAEAU01@AEBURecord288a60@1@@Z
// 0x288c30 TESObjectWEAP::Data::operator=
// CI hash: 0x288c30 ??4Data@TESObjectWEAP@@QEAAAEAU01@AEBURecord288c30@1@@Z
// Adapted bodies: none
#include "TESObjectWEAP_288a60.h"

// Copies a weapon data record. The ranged data is allocated only when one of its values differs from its default; this layout has no stagger value, so it becomes one.
TESObjectWEAP::Data& TESObjectWEAP::Data::operator=(const Record288a60& a_source)
{
    if (!rangedData &&
        (g_default31a56a0 != a_source.sightFOV ||
         g_default207b160 != a_source.rangedUnk04 ||
         g_default207b16c != a_source.firingRumbleDuration ||
         g_default207b164 != a_source.firingRumbleLeftMotorStrength ||
         g_default207b168 != a_source.firingRumbleRightMotorStrength ||
         g_default31a56a4 != a_source.rangedUnk14 ||
         a_source.numProjectiles != g_default207b170)) {
        AutoMemContext context(kFormContext);
        rangedData = new RangedData;
    }
    if (rangedData) {
        rangedData->sightFOV = a_source.sightFOV;
        rangedData->unk04 = a_source.rangedUnk04;
        rangedData->firingRumbleDuration = a_source.firingRumbleDuration;
        rangedData->firingRumbleLeftMotorStrength = a_source.firingRumbleLeftMotorStrength;
        rangedData->firingRumbleRightMotorStrength = a_source.firingRumbleRightMotorStrength;
        rangedData->unk14 = a_source.rangedUnk14;
        rangedData->numProjectiles = a_source.numProjectiles;
    }
    speed = a_source.speed;
    reach = a_source.reach;
    minRange = a_source.minRange;
    maxRange = a_source.maxRange;
    animationAttackMult = a_source.animationAttackMult;
    unk1C = a_source.dataUnk1C;
    staggerValue = 1.0f;
    hitBehavior = a_source.hitBehavior;
    skill = a_source.skill;
    resistance = a_source.resistance;
    flags2 = a_source.flags2;
    baseVATSToHitChance = a_source.baseVATSToHitChance;
    attackAnimation = a_source.attackAnimation;
    embeddedWeaponAV = a_source.embeddedWeaponAV;
    animationType = a_source.animationType;
    flags = a_source.flags;
    unk37 = a_source.dataUnk37;
    return *this;
}

// Copies a weapon data record of the shorter layout, which has a stagger value of its own.
TESObjectWEAP::Data& TESObjectWEAP::Data::operator=(const Record288c30& a_source)
{
    if (!rangedData &&
        (g_default31a56a0 != a_source.sightFOV ||
         g_default207b160 != a_source.rangedUnk04 ||
         g_default207b16c != a_source.firingRumbleDuration ||
         g_default207b164 != a_source.firingRumbleLeftMotorStrength ||
         g_default207b168 != a_source.firingRumbleRightMotorStrength ||
         g_default31a56a4 != a_source.rangedUnk14 ||
         a_source.numProjectiles != g_default207b170)) {
        AutoMemContext context(kFormContext);
        rangedData = new RangedData;
    }
    if (rangedData) {
        rangedData->sightFOV = a_source.sightFOV;
        rangedData->unk04 = a_source.rangedUnk04;
        rangedData->firingRumbleDuration = a_source.firingRumbleDuration;
        rangedData->firingRumbleLeftMotorStrength = a_source.firingRumbleLeftMotorStrength;
        rangedData->firingRumbleRightMotorStrength = a_source.firingRumbleRightMotorStrength;
        rangedData->unk14 = a_source.rangedUnk14;
        rangedData->numProjectiles = a_source.numProjectiles;
    }
    speed = a_source.speed;
    reach = a_source.reach;
    minRange = a_source.minRange;
    maxRange = a_source.maxRange;
    animationAttackMult = a_source.animationAttackMult;
    unk1C = a_source.dataUnk1C;
    staggerValue = a_source.staggerValue;
    hitBehavior = a_source.hitBehavior;
    skill = a_source.skill;
    resistance = a_source.resistance;
    flags2 = a_source.flags2;
    baseVATSToHitChance = a_source.baseVATSToHitChance;
    attackAnimation = a_source.attackAnimation;
    embeddedWeaponAV = a_source.embeddedWeaponAV;
    animationType = a_source.animationType;
    flags = a_source.flags;
    unk37 = a_source.dataUnk37;
    return *this;
}
