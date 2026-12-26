// Source exposure: mixed (community declarations; solved units of this project; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Projectile::impacts, ImpactData, ImpactData::desiredTargetLoc, ImpactData::negativeVelocity, ImpactData::collidee: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the community header puts the impact list at 0xA0 for this version
// Projectile::Function7fc080, a_collidee, impact, it, result, hitRef, ImpactRefPointer: GUESS(low)
// Adapted bodies: none here; the list comes from bscore/BSSimpleList_1872d0.h
// Projectile: STANDIN EXE_RTTI; partial view
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>

#include "bscore/BSSimpleList_1872d0.h"
#include "skyrim_shared/actors/Actor_675110.h"

// Partial view: the later members are not used here.
struct ImpactData
{
    NiPoint3                       desiredTargetLoc;  // 00
    NiPoint3                       negativeVelocity;  // 0C
    BSPointerHandle<TESObjectREFR> collidee;          // 18
};
static_assert(offsetof(ImpactData, collidee) == 0x18, "ImpactData::collidee offset");

using ImpactRefPointer = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// Partial view: the members after the list are not declared.
class Projectile : public TESObjectREFR
{
public:
    ImpactData* Function7fc080(TESObjectREFR* a_collidee);  // compared: 0x7fc080

    BSSimpleList<ImpactData*> impacts;  // 0A0
};
static_assert(offsetof(Projectile, impacts) == 0xA0, "Projectile::impacts offset");
