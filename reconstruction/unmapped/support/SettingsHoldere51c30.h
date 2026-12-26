// Source exposure: mixed (community headers and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SettingsHoldere51c30, GetSettings, unk00, unk08, owner: GUESS(low) STANDIN
#pragma once

#include "SettingsOwnere3e8f0.h"

// Hands out the settings of the object it points to.
class SettingsHoldere51c30
{
public:
    Settingse3e8f0* GetSettings();

private:
    void*                unk00;  // 00
    void*                unk08;  // 08
    SettingsOwnere3e8f0* owner;  // 10
};
