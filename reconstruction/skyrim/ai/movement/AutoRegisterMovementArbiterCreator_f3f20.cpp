// Source exposure: mixed (the image's run-time type information; community declarations; CrashLogger PDB names; Fallout 4 PDB names; sibling game-code names; the pinned image listing).
// Code origin: written from the pinned image listing; the managers and the registrations follow bsaudio/AutoRegisterCreator_e3c00 (pull request 4148 at 45c50e6b17, same contributor, MIT), through skyrim_shared/refs/AutoRegisterCreator_a46f0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AutoRegisterCreator::AutoRegisterCreator, after bsaudio/AutoRegisterCreator_e3c00.cpp (pull request 4148 at 45c50e6b17, same contributor, MIT)
// g_MovementHandlerArbiterRegistration, g_MovementStateFollowPathRegistration: GUESS(low); the names the merged AutoRegisterMovementArbiterCreator_17b72d0.cpp and AutoRegisterMovementAgentCreator_17b78d0.cpp use
// 0xf3f20 g_MovementHandlerArbiterRegistration (initializer)
// CI hash: 0xf3f20 ??__Eg_MovementHandlerArbiterRegistration@@YAXXZ
// 0xf5650 g_MovementStateFollowPathRegistration (initializer)
// CI hash: 0xf5650 ??__Eg_MovementStateFollowPathRegistration@@YAXXZ
#include "AutoRegisterMovementArbiterCreator_f3f20.h"

// The registrations; their initializers run at start-up.
static AutoRegisterMovementArbiterCreator<MovementHandlerArbiter> g_MovementHandlerArbiterRegistration(ClassTypeLeaf1223840::QClassType());
static AutoRegisterMovementAgentCreator<MovementStateFollowPath> g_MovementStateFollowPathRegistration(ClassTypeLeaf12340c0::QClassType());
