// Source exposure: mixed (community declarations; sibling sources; sibling symbol map; CrashLogger PDB layout; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read, then adapted from it (the point asks for a percentage); names from it are labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgscamerashot.cpp:330 (BGSCameraShot::GetTargetPos)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_5_f2.cpp:91 (the later form of BGSCameraShot::GetTargetPos)
// BGSCameraShot, BGSCameraShot::data, CAMERA_SHOT_DATA, CAMERA_SHOT_DATA::targetPercentBetweenActors: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, without the bases
// BGSCameraShot::targetNode, BGSCameraShot::cameraNode: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSCameraShot::hasRotationKeys: GUESS(low); named and typed as in the merged BGSCameraShot_318f20.h
// BGSCameraShot::GetTargetPos: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BGSCameraShot::unk00, BGSCameraShot::unk84, BGSCameraShot::unk98, CAMERA_SHOT_DATA::unk00, CAMERA_SHOT_DATA::unk28: GUESS(low)
// BGSCameraShot::unkA8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiObject_eeae90.h"
#include "../../skyrim_shared/refs/HandleManager18ff80_18ff80.h"
#include "PlayerCamera_8f9310.h"
#include "VATS_808490.h"

struct CAMERA_SHOT_DATA
{
    std::uint8_t unk00[0x24];                 // 00
    float        targetPercentBetweenActors;  // 24
    float        unk28;                       // 28
};
static_assert(sizeof(CAMERA_SHOT_DATA) == 0x2C, "CAMERA_SHOT_DATA size");

// Partial view: the base classes are part of unk00.
class BGSCameraShot
{
public:
    NiPoint3 GetTargetPos();  // compared: 0x319f60

    std::uint8_t     unk00[0x58];      // 00
    CAMERA_SHOT_DATA data;             // 58
    std::uint8_t     unk84[0xC];       // 84
    NiAVObject*      targetNode;       // 90
    std::uint8_t     unk98[0x8];       // 98
    NiAVObject*      cameraNode;       // A0
    std::uint8_t     unkA8[0x8];       // A8
    std::int8_t      hasRotationKeys;  // B0
};
static_assert(offsetof(BGSCameraShot, targetNode) == 0x90, "BGSCameraShot::targetNode offset");
static_assert(offsetof(BGSCameraShot, cameraNode) == 0xA0, "BGSCameraShot::cameraNode offset");
static_assert(offsetof(BGSCameraShot, hasRotationKeys) == 0xB0, "BGSCameraShot::hasRotationKeys offset");
