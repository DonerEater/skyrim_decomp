// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through ImageSpaceData.h; sibling decompilation code through ImageSpaceEffectDepthOfField_1551f10.h; sibling bodies named for their resemblance only, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceEffectDepthOfField::IsActive: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kDOFStrength: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsUnderwaterDepthOfFieldOn, underwater: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428d0000_0_f2.cpp:72 resembles IsActive (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1551270 ImageSpaceEffectDepthOfField::IsActive
#include "ImageSpaceEffectDepthOfField_1551270.h"

namespace
{
    constexpr int kDOFStrength = 13;

    // Whether the underwater settings ask for depth of field.
    inline bool IsUnderwaterDepthOfFieldOn()
    {
        if (g_mode20d69d8 == 1 || g_mode20d69d8 == 2) {
            const ImageSpaceBaseData* underwater = g_imageSpaceManager33d40a0->underwaterBaseData;
            if (underwater && underwater->depthOfField.strength > 0.0F) {
                return true;
            }
        }
        return false;
    }
}

// The effect runs when it is switched on and either an image space modifier or the water asks for depth of field.
bool ImageSpaceEffectDepthOfField::IsActive()
{
    const bool underwater = IsUnderwaterDepthOfFieldOn();
    return active && (g_imageSpaceManager33d40a0->data.modData.data[kDOFStrength] > 0.0F || underwater) && enabled;
}
