// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the image's run-time type information; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESClass::Function3b2ae0: GUESS(low); as in the merged skyrim_shared/actors/TESClass.h
// TESClass: STANDIN EXE_RTTI; partial view; skyrim_shared/actors/TESClass.h, where the class is merged, brings a TESForm of its own
// TrainingMenu, trainer, skill, unk44, trainingMenuObj, skillName, skillMeter, trainerSkill, timesTrained, trainCost, currentGold, TrainingMenu::ProcessEvent, MenuOpenCloseEvent, BSTEventSource, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TrainingMenu::UpdateText_1408CEA30, TrainingMenu::SetSkillXpPercent_1408CEDF0: CRASHLOGGER_PDB(59818@2026.10.24)
// TrainingMenu::Function9858e0, a_trainer, a_useAltMethod, a_isFull, g_trainingMenuObjPath, g_skillNamePath, g_skillMeterPath, g_trainerSkillPath, g_timesTrainedPath, g_trainCostPath, g_currentGoldPath: GUESS(low)
// From the included headers, labelled there: TESForm, TESObjectREFR, Actor, BSTEventSink (skyrim_shared/refs/TESObjectREFR_6b2000.h); IMenu, GFxValue, GFxMovieView (skyrim/interface/IMenu_945050.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/IMenu_945050.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

// Partial view: the bases after the form and the members are left out.
class TESClass : public TESForm
{
public:
    std::uint32_t Function3b2ae0() const;
};

class MenuOpenCloseEvent;

// The movie paths of the menu's clip and of the fields inside it.
extern const char g_trainingMenuObjPath[];  // rva: 0x19811e0
extern const char g_skillNamePath[];        // rva: 0x19811f0
extern const char g_trainerSkillPath[];     // rva: 0x1981200
extern const char g_skillMeterPath[];       // rva: 0x1981210
extern const char g_timesTrainedPath[];     // rva: 0x1981220
extern const char g_trainCostPath[];        // rva: 0x1981230
extern const char g_currentGoldPath[];      // rva: 0x1981240

class TrainingMenu : public IMenu, public BSTEventSink<MenuOpenCloseEvent>
{
public:
    ~TrainingMenu() override;                                                                                                             // 00
    BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSource<MenuOpenCloseEvent>* a_eventSource) override;  // 01

    void Function9858e0(const NiPointer<Actor>& a_trainer);  // compared: 0x9858e0

    void UpdateText_1408CEA30();                                             // callee at 0x985c70
    void SetSkillXpPercent_1408CEDF0(bool a_useAltMethod, bool a_isFull);  // callee at 0x986030

    NiPointer<Actor> trainer;          // 38
    std::uint32_t    skill;            // 40
    std::uint32_t    unk44;            // 44
    GFxValue         trainingMenuObj;  // 48
    GFxValue         skillName;        // 60
    GFxValue         skillMeter;       // 78
    GFxValue         trainerSkill;     // 90
    GFxValue         timesTrained;     // A8
    GFxValue         trainCost;        // C0
    GFxValue         currentGold;      // D8
};
static_assert(offsetof(TrainingMenu, trainer) == 0x38, "TrainingMenu::trainer offset");
static_assert(sizeof(TrainingMenu) == 0xF0, "TrainingMenu size");
