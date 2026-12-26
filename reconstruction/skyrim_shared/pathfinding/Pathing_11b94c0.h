// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SettingT, Setting, data, f: declared in bsmain/SettingT.h and labelled there; the type of the global is that of its class table
// Adapted bodies: none in this file; the included headers name their own
// g_setting20d3d40, navMeshes: GUESS(low)
#pragma once

#include "Pathing.h"
#include "bscore/AutoMemContext.h"
#include "bsmain/SettingT.h"

extern SettingT<INISettingCollection> g_setting20d3d40;  // rva: 0x20d3d40; guess: the radius to look for navmeshes in
