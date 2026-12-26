// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::SetRotationX (mobileobject.cpp:850 and f4blk_140d90000_8_f4.cpp:104)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/mobileobject.cpp:850
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_8_f4.cpp:104
// a_angle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// fMountedMaxLookingDown, fHorseMaxUpwardPitch, fSittingMaxLookingDown: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); guess: that these are the same settings, matched by their use only
// maxAngle, minAngle, rider, g_setting20a0470, g_setting20b3ec8, kDegreesToRadians, kQuarterTurn: GUESS(low)
// From the included headers, labelled there: TESObjectREFR, ActorState, AIProcess, Actor, PlayerCharacter (skyrim_shared/refs/TESObjectREFR_6b2000.h); Setting (skyrim_shared/forms/Setting_692eb0.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/Setting_692eb0.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

// The limits, in degrees. guess: the first three are the settings the sibling uses in the same places; the image's own names were not read.
extern Setting fMountedMaxLookingDown;  // rva: 0x20a0458
extern Setting fHorseMaxUpwardPitch;    // rva: 0x20ba3b8
extern Setting fSittingMaxLookingDown;  // rva: 0x20a0488
extern Setting g_setting20a0470;        // rva: 0x20a0470
extern Setting g_setting20b3ec8;        // rva: 0x20b3ec8

constexpr float kDegreesToRadians = 0.01745329238474369f;
constexpr float kQuarterTurn = 1.5707963705062866f;
