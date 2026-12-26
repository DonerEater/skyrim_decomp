// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape of the class and its event source follow the merged skyrim/interface/IMenu.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)

// TrainingMenu: EXE_RTTI
// TrainingMenu::~TrainingMenu, trainer, skill, trainingMenuObj, skillName, skillMeter, trainerSkill, timesTrained, trainCost, currentGold, TrainingMenu::unk44: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SendHUDMessage, SendHUDMessage::PopHUDMode: CRASHLOGGER_PDB(59818@2026.10.24)
// kModeName19811c8, a_modeName: GUESS(low); the text is named by its address
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/HandleReference.h"
#include "bsscaleform/GFxValue.h"
#include "skyrim/interface/IMenu.h"

namespace SendHUDMessage
{
    void PopHUDMode(const char* a_modeName);  // callee at 0x9350a0
}

extern const char kModeName19811c8[];  // 0x19811c8

// Declared again: the merged views of this menu leave out the event sink base or the members after it.
class TrainingMenu : public IMenu, public BSTEventSinkMenuOpenClose
{
public:
    ~TrainingMenu() override;  // compared: 0x9854a0

    HandleReference trainer;       // 38
    std::uint32_t skill;           // 40
    std::uint32_t unk44;           // 44
    GFxValue trainingMenuObj;      // 48
    GFxValue skillName;            // 60
    GFxValue skillMeter;           // 78
    GFxValue trainerSkill;         // 90
    GFxValue timesTrained;         // A8
    GFxValue trainCost;            // C0
    GFxValue currentGold;          // D8
};
static_assert(offsetof(TrainingMenu, trainer) == 0x38, "trainer offset");
static_assert(offsetof(TrainingMenu, trainingMenuObj) == 0x48, "trainingMenuObj offset");
static_assert(offsetof(TrainingMenu, currentGold) == 0xD8, "currentGold offset");
static_assert(sizeof(TrainingMenu) == 0xF0, "TrainingMenu size");
