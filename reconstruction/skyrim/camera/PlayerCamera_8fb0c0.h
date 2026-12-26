// Source exposure: mixed (community declarations; sibling sources; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing and the cited sibling body, which moves the body of a later engine; names from it are labelled; SetGamePosition has the shape of the two cited conversion helpers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_d_o2.cpp:196 (PlayerCamera::UpdateCameraRigidBodyPos)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_006a0000_o2.cpp:39862 (CharController::SetPositionNi, a helper of the same shape as SetGamePosition)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_c_o2_mnipoint3copy-nipoint3ops.cpp:58 (NiToHk, the same conversion as a function)
// g_zeroVector: GUESS(low); named as in bshavok/CinfoTransform.h
// SetGamePosition, a_body, a_position, kCameraMemoryContext, kGameToHavokScale: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "../../bshavok/bhkRigidBody_8fb0c0.h"
#include "../../skyrim_shared/refs/HandleManager18ff80_18ff80.h"
#include "PlayerCamera_8f9310.h"

// The allocation context of the camera's physics work.
constexpr std::uint32_t kCameraMemoryContext = 0x33;
// Game units to Havok units.
constexpr float kGameToHavokScale = 0.0142875f;

extern const hkVector4 g_zeroVector;  // rva: 0x19ba670

// Moves a rigid body to a game position; the fourth part of the Havok position is not used and stays zero.
inline void SetGamePosition(bhkRigidBody* a_body, const NiPoint3& a_position)
{
    hkVector4 scaled;
    scaled.quad[0] = a_position.x * kGameToHavokScale;
    scaled.quad[1] = a_position.y * kGameToHavokScale;
    scaled.quad[2] = a_position.z * kGameToHavokScale;
    scaled.quad[3] = 0.0f;
    a_body->SetPosition(scaled);
}
