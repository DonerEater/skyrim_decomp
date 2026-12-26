// Source exposure: mixed (the image's run-time type information; community declarations; Fallout 4 PDB names; sibling game-code names through BSTScatterTableKernel_12b7770.h; the pinned image listing).
// Code origin: written from the pinned image listing; the table, the manager storage and the registration follow skyrim_shared/pathfinding/AutoRegisterCreator_88820 and bsaudio/AutoRegisterCreator_e3c00 (pull request 4148 at 45c50e6b17, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// g_MountInteractionRegistration: GUESS(low)
// 0xa46f0 g_MountInteractionRegistration (initializer)
// CI hash: 0xa46f0 ??__Eg_MountInteractionRegistration@@YAXXZ
// Adapted bodies: AutoRegisterCreator::AutoRegisterCreator, after skyrim_shared/pathfinding/AutoRegisterCreator_88820.cpp (pull request 4148 at 45c50e6b17, same contributor, MIT)
#include "AutoRegisterCreator_a46f0.h"

// Registers the creator of mount interactions under its method number.
template <>
inline AutoRegisterCreator<MountInteraction, MountInteractionFactoryManager>::AutoRegisterCreator() :
    AutoRegisterFactory<BSTDerivedCreator<MountInteraction, RefrInteraction>, MountInteractionFactoryManager>(RefrInteraction::kMountMethod)
{
}

// The registration; its initializer runs at start-up.
static AutoRegisterCreator<MountInteraction, MountInteractionFactoryManager> g_MountInteractionRegistration;
