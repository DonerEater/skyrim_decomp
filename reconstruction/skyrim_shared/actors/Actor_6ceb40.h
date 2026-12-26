// Source exposure: mixed (sibling sources; community headers; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e00000_7_f4.cpp:329
// HitData, HitData::hitPosition, HitData::hitDirection, HitData::aggressor, HitData::target, HitData::sourceRef, HitData::attackData, HitData::weapon, HitData::criticalEffect, HitData::attackDataSpell, HitData::VATSCommand, HitData::totalDamage, HitData::physicalDamage, HitData::targetedLimbDamage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); attackData is kept as a bare pointer
// HitData::percentBlocked, HitData::resistedPhysicalDamage, HitData::resistedTypedDamage, HitData::stagger, HitData::sneakAttackBonus, HitData::bonusHealthDamageMult, HitData::pushBack, HitData::reflectedDamage, HitData::criticalDamageMult, HitData::flags, HitData::equipIndex, HitData::skill, HitData::damageLimb: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSAttackData, MagicItem, TESObjectWEAP, SpellItem, VATSCommand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only their names are used
// HitData::GetHitPosition, HitData::GetHitDirection: GUESS(low); accessors that give a copy. The cited sibling has the two vectors as members and hands them over directly
// ActorPtr, unk24: GUESS(low)
// Actor, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPoint3, TESObjectREFR: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiTransform_73c5c0.h"
#include "Actor_73c5c0.h"

class BGSAttackData;
class MagicItem;
class SpellItem;
class TESObjectWEAP;
class VATSCommand;

using ActorPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class HitData
{
public:
    // Where the hit landed.
    NiPoint3 GetHitPosition() const { return hitPosition; }
    // Which way the hit was going.
    NiPoint3 GetHitDirection() const { return hitDirection; }

    NiPoint3 hitPosition;                      // 00
    NiPoint3 hitDirection;                     // 0C
    BSPointerHandle<Actor> aggressor;          // 18
    BSPointerHandle<Actor> target;             // 1C
    BSPointerHandle<TESObjectREFR> sourceRef;  // 20
    std::uint32_t unk24;                       // 24
    BGSAttackData* attackData;                 // 28
    TESObjectWEAP* weapon;                     // 30
    MagicItem* criticalEffect;                 // 38
    SpellItem* attackDataSpell;                // 40
    ::VATSCommand* VATSCommand;                // 48
    float totalDamage;                         // 50
    float physicalDamage;                      // 54
    float targetedLimbDamage;                  // 58
    float percentBlocked;                      // 5C
    float resistedPhysicalDamage;              // 60
    float resistedTypedDamage;                 // 64
    float stagger;                             // 68
    float sneakAttackBonus;                    // 6C
    float bonusHealthDamageMult;               // 70
    float pushBack;                            // 74
    float reflectedDamage;                     // 78
    float criticalDamageMult;                  // 7C
    std::uint32_t flags;                       // 80
    std::uint32_t equipIndex;                  // 84
    std::int32_t skill;                        // 88
    std::uint32_t damageLimb;                  // 8C
};
static_assert(offsetof(HitData, totalDamage) == 0x50, "HitData::totalDamage offset");
static_assert(sizeof(HitData) == 0x90, "HitData size");
