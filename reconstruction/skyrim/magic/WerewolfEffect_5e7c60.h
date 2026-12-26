// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WerewolfEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffect, Actor, TESForm, TESRace, EffectSetting, FormCast, PlayerControls, MenuControls and the globals: from reconstruction/skyrim/magic/VampireLordEffect_5c7ba0.h, labelled there
#pragma once

#include "VampireLordEffect_5c7ba0.h"

class WerewolfEffect : public ActiveEffect
{
public:
    void Start() override;   // 14
    void Finish() override;  // 15
};
