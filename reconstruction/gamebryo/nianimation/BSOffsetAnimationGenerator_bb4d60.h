// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; types and helper from the merged bshavok/BSiStateTaggingGenerator_bb5830.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSOffsetAnimationGenerator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the member this function uses is named
// BSOffsetAnimationGenerator::UpdateSync: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of hkbGenerator slot 0x19, as in the merged BSiStateTaggingGenerator_bb5830.h
// unk48, defaultGenerator: GUESS(low)
// hkbGenerator, hkbContext, hkbGeneratorSyncInfo, CopyNodeSync, Functionadc030: declared and labelled in BSiStateTaggingGenerator_bb5830.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/BSiStateTaggingGenerator_bb5830.h"

class BSOffsetAnimationGenerator : public hkbGenerator
{
public:
    void UpdateSync(const hkbContext& a_context, hkbGeneratorSyncInfo& a_out);  // 19, compared: 0xbb4d60

    std::uint8_t  unk48[0x8];        // 48
    hkbGenerator* defaultGenerator;  // 50
};
static_assert(offsetof(BSOffsetAnimationGenerator, defaultGenerator) == 0x50, "BSOffsetAnimationGenerator defaultGenerator offset");
