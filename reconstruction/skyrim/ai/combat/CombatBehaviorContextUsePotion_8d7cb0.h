// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing on the merged combat headers; the shape follows skyrim/ai/combat/CombatBehaviorContextRanged_55dba0 of the merged pull request 4108 (commit 37670cbba4, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatActorLock, Actor: from the merged header CombatActorRef.h, labelled there
// GetCurrentCombatController, CombatCasterData, CombatCasterData::caster, CombatMagicCaster, CombatMagicCaster::NotifyStartCast: from CombatBehaviorContextShout_8d0de0.h, labelled there
// CombatBehaviorContextUsePotion: EXE_RTTI STANDIN; the template argument of the image's node class CombatBehaviorTreeCreateContextNodeBase, see the comment at the class
// CombatBehaviorContextUsePotion::Function8d7cb0, CombatBehaviorContextUsePotion::data, CombatBehaviorContextUsePotion::potion, drunk: GUESS(low)
// PotionActor8d7cb0, PotionActor8d7cb0::Slot001 to PotionActor8d7cb0::Slot10E: STANDIN GUESS(low); the actor again, with the virtual functions that CombatActorRef.h leaves out; the names of these slots are not needed here
// DrinkPotion, AlchemyItem, ExtraDataList, a_potion, a_extralist: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x10F of Actor in RE/A/Actor.h, declared here on PotionActor8d7cb0
#pragma once

#include <cstddef>

#include "CombatBehaviorContextShout_8d0de0.h"

class AlchemyItem;
class ExtraDataList;

// The merged CombatActorRef.h declares only the first virtual function of its Actor. This class adds the slots up to the
// one that is called here.
class PotionActor8d7cb0 : public Actor
{
public:
    // Slots 0x001 to 0x10E.
    virtual void Slot001(); virtual void Slot002(); virtual void Slot003(); virtual void Slot004();
    virtual void Slot005(); virtual void Slot006(); virtual void Slot007(); virtual void Slot008();
    virtual void Slot009(); virtual void Slot00A(); virtual void Slot00B(); virtual void Slot00C();
    virtual void Slot00D(); virtual void Slot00E(); virtual void Slot00F(); virtual void Slot010();
    virtual void Slot011(); virtual void Slot012(); virtual void Slot013(); virtual void Slot014();
    virtual void Slot015(); virtual void Slot016(); virtual void Slot017(); virtual void Slot018();
    virtual void Slot019(); virtual void Slot01A(); virtual void Slot01B(); virtual void Slot01C();
    virtual void Slot01D(); virtual void Slot01E(); virtual void Slot01F(); virtual void Slot020();
    virtual void Slot021(); virtual void Slot022(); virtual void Slot023(); virtual void Slot024();
    virtual void Slot025(); virtual void Slot026(); virtual void Slot027(); virtual void Slot028();
    virtual void Slot029(); virtual void Slot02A(); virtual void Slot02B(); virtual void Slot02C();
    virtual void Slot02D(); virtual void Slot02E(); virtual void Slot02F(); virtual void Slot030();
    virtual void Slot031(); virtual void Slot032(); virtual void Slot033(); virtual void Slot034();
    virtual void Slot035(); virtual void Slot036(); virtual void Slot037(); virtual void Slot038();
    virtual void Slot039(); virtual void Slot03A(); virtual void Slot03B(); virtual void Slot03C();
    virtual void Slot03D(); virtual void Slot03E(); virtual void Slot03F(); virtual void Slot040();
    virtual void Slot041(); virtual void Slot042(); virtual void Slot043(); virtual void Slot044();
    virtual void Slot045(); virtual void Slot046(); virtual void Slot047(); virtual void Slot048();
    virtual void Slot049(); virtual void Slot04A(); virtual void Slot04B(); virtual void Slot04C();
    virtual void Slot04D(); virtual void Slot04E(); virtual void Slot04F(); virtual void Slot050();
    virtual void Slot051(); virtual void Slot052(); virtual void Slot053(); virtual void Slot054();
    virtual void Slot055(); virtual void Slot056(); virtual void Slot057(); virtual void Slot058();
    virtual void Slot059(); virtual void Slot05A(); virtual void Slot05B(); virtual void Slot05C();
    virtual void Slot05D(); virtual void Slot05E(); virtual void Slot05F(); virtual void Slot060();
    virtual void Slot061(); virtual void Slot062(); virtual void Slot063(); virtual void Slot064();
    virtual void Slot065(); virtual void Slot066(); virtual void Slot067(); virtual void Slot068();
    virtual void Slot069(); virtual void Slot06A(); virtual void Slot06B(); virtual void Slot06C();
    virtual void Slot06D(); virtual void Slot06E(); virtual void Slot06F(); virtual void Slot070();
    virtual void Slot071(); virtual void Slot072(); virtual void Slot073(); virtual void Slot074();
    virtual void Slot075(); virtual void Slot076(); virtual void Slot077(); virtual void Slot078();
    virtual void Slot079(); virtual void Slot07A(); virtual void Slot07B(); virtual void Slot07C();
    virtual void Slot07D(); virtual void Slot07E(); virtual void Slot07F(); virtual void Slot080();
    virtual void Slot081(); virtual void Slot082(); virtual void Slot083(); virtual void Slot084();
    virtual void Slot085(); virtual void Slot086(); virtual void Slot087(); virtual void Slot088();
    virtual void Slot089(); virtual void Slot08A(); virtual void Slot08B(); virtual void Slot08C();
    virtual void Slot08D(); virtual void Slot08E(); virtual void Slot08F(); virtual void Slot090();
    virtual void Slot091(); virtual void Slot092(); virtual void Slot093(); virtual void Slot094();
    virtual void Slot095(); virtual void Slot096(); virtual void Slot097(); virtual void Slot098();
    virtual void Slot099(); virtual void Slot09A(); virtual void Slot09B(); virtual void Slot09C();
    virtual void Slot09D(); virtual void Slot09E(); virtual void Slot09F(); virtual void Slot0A0();
    virtual void Slot0A1(); virtual void Slot0A2(); virtual void Slot0A3(); virtual void Slot0A4();
    virtual void Slot0A5(); virtual void Slot0A6(); virtual void Slot0A7(); virtual void Slot0A8();
    virtual void Slot0A9(); virtual void Slot0AA(); virtual void Slot0AB(); virtual void Slot0AC();
    virtual void Slot0AD(); virtual void Slot0AE(); virtual void Slot0AF(); virtual void Slot0B0();
    virtual void Slot0B1(); virtual void Slot0B2(); virtual void Slot0B3(); virtual void Slot0B4();
    virtual void Slot0B5(); virtual void Slot0B6(); virtual void Slot0B7(); virtual void Slot0B8();
    virtual void Slot0B9(); virtual void Slot0BA(); virtual void Slot0BB(); virtual void Slot0BC();
    virtual void Slot0BD(); virtual void Slot0BE(); virtual void Slot0BF(); virtual void Slot0C0();
    virtual void Slot0C1(); virtual void Slot0C2(); virtual void Slot0C3(); virtual void Slot0C4();
    virtual void Slot0C5(); virtual void Slot0C6(); virtual void Slot0C7(); virtual void Slot0C8();
    virtual void Slot0C9(); virtual void Slot0CA(); virtual void Slot0CB(); virtual void Slot0CC();
    virtual void Slot0CD(); virtual void Slot0CE(); virtual void Slot0CF(); virtual void Slot0D0();
    virtual void Slot0D1(); virtual void Slot0D2(); virtual void Slot0D3(); virtual void Slot0D4();
    virtual void Slot0D5(); virtual void Slot0D6(); virtual void Slot0D7(); virtual void Slot0D8();
    virtual void Slot0D9(); virtual void Slot0DA(); virtual void Slot0DB(); virtual void Slot0DC();
    virtual void Slot0DD(); virtual void Slot0DE(); virtual void Slot0DF(); virtual void Slot0E0();
    virtual void Slot0E1(); virtual void Slot0E2(); virtual void Slot0E3(); virtual void Slot0E4();
    virtual void Slot0E5(); virtual void Slot0E6(); virtual void Slot0E7(); virtual void Slot0E8();
    virtual void Slot0E9(); virtual void Slot0EA(); virtual void Slot0EB(); virtual void Slot0EC();
    virtual void Slot0ED(); virtual void Slot0EE(); virtual void Slot0EF(); virtual void Slot0F0();
    virtual void Slot0F1(); virtual void Slot0F2(); virtual void Slot0F3(); virtual void Slot0F4();
    virtual void Slot0F5(); virtual void Slot0F6(); virtual void Slot0F7(); virtual void Slot0F8();
    virtual void Slot0F9(); virtual void Slot0FA(); virtual void Slot0FB(); virtual void Slot0FC();
    virtual void Slot0FD(); virtual void Slot0FE(); virtual void Slot0FF(); virtual void Slot100();
    virtual void Slot101(); virtual void Slot102(); virtual void Slot103(); virtual void Slot104();
    virtual void Slot105(); virtual void Slot106(); virtual void Slot107(); virtual void Slot108();
    virtual void Slot109(); virtual void Slot10A(); virtual void Slot10B(); virtual void Slot10C();
    virtual void Slot10D(); virtual void Slot10E();
    virtual bool DrinkPotion(AlchemyItem* a_potion, ExtraDataList* a_extralist);  // 10F
};

// The context of the potion behaviors. The image has no call to this function; the owner is a guess from the start function
// of the image's node class for CombatBehaviorDrinkPotion (0x8d8710), which has the same code inline.
class CombatBehaviorContextUsePotion
{
public:
    bool Function8d7cb0();  // compared: 0x8d7cb0

    CombatCasterData data;    // 00
    AlchemyItem*     potion;  // 20
};
static_assert(offsetof(CombatBehaviorContextUsePotion, potion) == 0x20, "CombatBehaviorContextUsePotion::potion offset");
