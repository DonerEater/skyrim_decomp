// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: shared declarations of the units that include this file; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_d_o2.cpp:196 (the name PlayerCamera::UpdateCameraRigidBodyPos)
// PlayerCamera, PlayerCamera::cameraTarget, PlayerCamera::rigidBody: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, without the bases
// PlayerCamera::UpdateCameraRigidBodyPos: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerCamera::Function8f9310: GUESS(low); named as in PlayerCamera_8f8c70.h
// g_playerCamera31a5478: GUESS(low); named as in BGSSaveLoadManager_6231f0.h
// a_x, a_y, a_z, PlayerCamera::unk000, PlayerCamera::unk040: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/HandleManager18ff80_18ff80.h"

class bhkRigidBody;

// Partial view: the base classes are part of unk000.
class PlayerCamera
{
public:
    void UpdateCameraRigidBodyPos();                       // 0x8fb0c0
    void Function8f9310(float a_x, float a_y, float a_z);  // callee at 0x8f9310

    std::uint8_t            unk000[0x3C];  // 000
    BSPointerHandle<Actor>  cameraTarget;  // 03C
    std::uint8_t            unk040[0xE8];  // 040
    NiPointer<bhkRigidBody> rigidBody;     // 128
};
static_assert(offsetof(PlayerCamera, cameraTarget) == 0x3C, "PlayerCamera::cameraTarget offset");
static_assert(offsetof(PlayerCamera, rigidBody) == 0x128, "PlayerCamera::rigidBody offset");

extern PlayerCamera* g_playerCamera31a5478;  // data at 0x31a5478
