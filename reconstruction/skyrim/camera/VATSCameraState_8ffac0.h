// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the siblings named below, with the layouts and order the pinned image listing shows.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: VATSCameraState::Update from the cited Fallout 4 sibling, without its collision part
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_6_f5_mnipoint3copy-nipoint3ops-nipoint3.cpp:436
// VATSCameraState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk20, unk28, unk30: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// cameraRoot, translation, newRotation, newMatrix, update: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiQuaternion_8ffac0.h"
#include "skyrim/camera/TESCamera_8f3810.h"

class VATSCameraState : public TESCameraState
{
public:
    void Update(BSTSmartPointer<TESCameraState>& a_nextState) override;  // 03, compared: 0x8ffac0

    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(VATSCameraState) == 0x38, "VATSCameraState size");
