// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; types and helper from the merged bshavok/BSiStateTaggingGenerator_bb5830.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbb4d60 BSOffsetAnimationGenerator::UpdateSync
// CI hash: 0xbb4d60 ?UpdateSync@BSOffsetAnimationGenerator@@QEAAXAEBVhkbContext@@AEAUhkbGeneratorSyncInfo@@@Z
// Adapted bodies: the compared body, from its merged twin 0xbb5830 (bshavok/BSiStateTaggingGenerator_bb5830)
#include "BSOffsetAnimationGenerator_bb4d60.h"

// Reports the sync info of the default generator with one flag cleared, or the default info without one.
void BSOffsetAnimationGenerator::UpdateSync(const hkbContext& a_context, hkbGeneratorSyncInfo& a_out)
{
    if (defaultGenerator) {
        CopyNodeSync(defaultGenerator, a_context, a_out);
        return;
    }
    Functionadc030(this, &a_context, &a_out);
}
