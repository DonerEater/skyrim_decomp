// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing before f4blk_140ec0000_0_f2.cpp:158 was read; names from it are labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ec0000_0_f2.cpp:158
// x, y: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// f: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::UpdateControllerSprint: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_sprintStopThreshold20b82d8, mount, controls, wasSprinting, sprints, runs, blocks, isMoving, isBusy, isOverEncumbered, attackAllowsSprint, movesForward, movesStraight, hasStamina, isSprintingNow: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../bsmain/Setting_69bc90.h"
#include "../skyrim/controls/PlayerControls_761490.h"
#include "../skyrim_shared/actors/Actor_785fe0.h"
#include "../skyrim_shared/actors/PlayerCharacter_761490.h"

extern Setting g_sprintStopThreshold20b82d8;  // rva: 0x20b82d8; guess: how far to the side the stick may point while sprinting
