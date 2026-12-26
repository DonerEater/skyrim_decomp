// Source exposure: mixed (the image's run-time type information; community declarations; Fallout 4 PDB names; sibling game-code names; the pinned image listing).
// Code origin: written from the pinned image listing; the manager and the registration follow bsaudio/AutoRegisterCreator_e3c00 (pull request 4148 at 45c50e6b17, same contributor, MIT), through skyrim_shared/refs/AutoRegisterCreator_a46f0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AutoRegisterCreator::AutoRegisterCreator, after bsaudio/AutoRegisterCreator_e3c00.cpp (pull request 4148 at 45c50e6b17, same contributor, MIT)
// 0xcd8360 RegisterBSXAudio2Audio_cd8360
// CI hash: 0xcd8360 ?RegisterBSXAudio2Audio_cd8360@@YAXXZ
#include "AutoRegisterCreator_cd8360.h"

// Creates the registration of the XAudio2 backend and keeps it in the global.
void RegisterBSXAudio2Audio_cd8360()
{
    g_registration3273b00 = new BSXAudio2AudioRegistration();
}
