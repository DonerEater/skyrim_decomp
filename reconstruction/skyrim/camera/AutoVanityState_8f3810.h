// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the Fallout 4 sibling named below, with the layouts, order and settings the pinned image listing shows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AutoVanityState::Update from the cited CC0 sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_1_f5_mnipoint3copy.cpp:242
// AutoVanityState, AutoVanityState::GetTranslation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the overload that takes a matrix
// cameraRoot, newPosition, newRotation, newMatrix, update: GUESS(low)
// autoVanityRot: CRASHLOGGER_PDB(59818@2026.10.24)
// kFullTurn, g_setting20ba018: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include "bsmain/Setting_675110.h"
#include "skyrim/camera/TESCamera_8f3810.h"

extern Setting g_setting20ba018;  // rva: 0x20ba018

class AutoVanityState : public TESCameraState
{
public:
    void Update(BSTSmartPointer<TESCameraState>& a_nextState) override;  // 03, compared: 0x8f3810

    using TESCameraState::GetTranslation;
    void GetTranslation(NiPoint3& a_translation, const NiMatrix3& a_rotation) const;  // callee: 0x8f3a10

    float autoVanityRot;  // 20
};
static_assert(sizeof(AutoVanityState) == 0x28, "AutoVanityState size");
