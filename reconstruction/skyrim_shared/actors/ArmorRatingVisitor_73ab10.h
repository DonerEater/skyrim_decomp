// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; through BSTArray.h, ForEachResult.h and InventoryChanges_5d5f90.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArmorRatingVisitorBase, ArmorRatingVisitor: EXE_RTTI; the image has both in an unnamed namespace
// ArmorRatingVisitorBase::~ArmorRatingVisitorBase, ::Visit, ::HaveNotVisitedArmor, ::VisitArmor, ::actor, ::armorSum, ::armorPerks, ::lightArmorRating, ::heavyArmorRating, a_entryData, a_armor, Actor, TESObjectARMO: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ArmorRatingVisitor::~ArmorRatingVisitor, ::HaveNotVisitedArmor, ::VisitArmor, ::armors: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ArmorRatingVisitor::ArmorRatingVisitor: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "skyrim_shared/inventory/InventoryChanges_5d5f90.h"

class Actor;
class TESObjectARMO;

class ArmorRatingVisitorBase : public InventoryChanges::IItemChangeVisitor
{
public:
    ~ArmorRatingVisitorBase() override = default;                                // 00
    BSContainer::ForEachResult Visit(InventoryEntryData* a_entryData) override;  // 01
    virtual bool HaveNotVisitedArmor(TESObjectARMO* a_armor);                    // 04
    virtual void VisitArmor(TESObjectARMO* a_armor);                             // 05

    Actor* actor;            // 08
    float armorSum;          // 10
    float armorPerks;        // 14
    float lightArmorRating;  // 18
    float heavyArmorRating;  // 1C
};
static_assert(sizeof(ArmorRatingVisitorBase) == 0x20, "ArmorRatingVisitorBase size");

class ArmorRatingVisitor : public ArmorRatingVisitorBase
{
public:
    ArmorRatingVisitor();
    ~ArmorRatingVisitor() override = default;                   // 00
    bool HaveNotVisitedArmor(TESObjectARMO* a_armor) override;  // 04
    void VisitArmor(TESObjectARMO* a_armor) override;           // 05

    BSScrapArray<TESObjectARMO*> armors;  // 20
};
static_assert(offsetof(ArmorRatingVisitor, armors) == 0x20, "ArmorRatingVisitor::armors offset");
static_assert(sizeof(ArmorRatingVisitor) == 0x40, "ArmorRatingVisitor size");
