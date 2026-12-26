// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through ImageSpaceData.h; sibling decompilation code through ImageSpaceEffectDepthOfField_1551f10.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceManager_1551270, underwaterBaseData, data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the two members of ImageSpaceManager that are read here
// unk000, unk0C0, g_mode20d69d8, g_imageSpaceManager33d40a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../generated/crashlogger_pdb/types/ImageSpaceData.h"
#include "ImageSpaceEffectDepthOfField_1551f10.h"

// Owns the image space effects and the settings that they are drawn with.
struct ImageSpaceManager_1551270
{
    std::uint8_t unk000[0xB8];               // 000
    ImageSpaceBaseData* underwaterBaseData;  // 0B8
    std::uint8_t unk0C0[0x08];               // 0C0
    ImageSpaceData data;                     // 0C8
};
static_assert(offsetof(ImageSpaceManager_1551270, underwaterBaseData) == 0xB8, "underwaterBaseData offset");
static_assert(offsetof(ImageSpaceManager_1551270, data) == 0xC8, "data offset");

extern ImageSpaceManager_1551270* g_imageSpaceManager33d40a0;  // 0x33d40a0
extern int g_mode20d69d8;  // 0x20d69d8; the depth of field of underwaterBaseData counts only when this is 1 or 2
