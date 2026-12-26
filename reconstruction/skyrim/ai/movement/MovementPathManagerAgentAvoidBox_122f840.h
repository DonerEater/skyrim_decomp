// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; the class comes from MovementPathManagerAgentAvoidBox_122fac0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_avoidBoxEnabled20d49c8, g_avoidBoxRadius20d49e0, kStateHasPath, guard, newState: GUESS(low)
#pragma once

#include "MovementPathManagerAgentAvoidBox_122fac0.h"

// Turns the avoid box on.
extern bool g_avoidBoxEnabled20d49c8;

// The radius that goes with a path from the avoid box.
extern float g_avoidBoxRadius20d49e0;

// The state in which the avoid box has a path of its own.
constexpr std::int32_t kStateHasPath = 4;
