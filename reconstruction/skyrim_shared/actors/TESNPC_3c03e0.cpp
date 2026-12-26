// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; merged units as named below).
// Code origin: adapted from the merged unit unmapped/support/TESNPC_3c01f0 (0x3c01f0), checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the test of the slider value against zero has no unordered-result check, which matches only under the fast floating-point recipe.
// 0x3c03e0 TESNPC::UpdateMorph
// CI hash: 0x3c03e0 ?UpdateMorph@TESNPC@@QEAAXPEAVBGSHeadPart@@PEAVBSFaceGenNiNode@@@Z
// Adapted bodies: TESNPC::UpdateMorph follows TESNPC::UpdateMorphs in unmapped/support/TESNPC_3c01f0.cpp (CC0-1.0)
#include "TESNPC_3c03e0.h"

// Applies the character's face to one head part: first the preset of each face part, then every slider with the size of
// its value. The weight of the last slider is not its value: it is one when the race passes the test at 0x3e89d0, and
// zero otherwise.
void TESNPC::UpdateMorph(BGSHeadPart* a_part, BSFaceGenNiNode* a_face)
{
    for (std::uint32_t index = 0; index < FaceData::Parts::kTotal; ++index) {
        const std::int32_t i = static_cast<std::int32_t>(index);
        char               buffer[260];
        const std::int32_t part = faceData->parts[i];
        if (part == 0) {
            sprintf_s(buffer, sizeof(buffer), gFmt185f2a8);
        } else {
            sprintf_s(buffer, sizeof(buffer), gFmt185f408, gTable209c860[i].name, part);
        }

        BSFixedString morphName(buffer);
        g_faceGenManager219e5e0->ApplyMorphByPart(a_face, a_part, morphName, 1.0f);
    }

    for (std::uint32_t index = 0; index < FaceData::Morphs::kTotal; ++index) {
        const std::int32_t i = static_cast<std::int32_t>(index);
        const float        value = faceData->morphs[i];
        const MorphSlider& slider = g_morphSliders209c690[i];
        const char*        name = slider.firstName;
        if (slider.nameCount == 2 && value >= 0.0f) {
            name = slider.secondName;
        }

        BSFixedString morphName(name);
        const float weight = i != FaceData::Morphs::kUnk ? std::fabs(faceData->morphs[i]) :
                                                           (race && race->Function3e89d0() ? 1.0f : 0.0f);
        g_faceGenManager219e5e0->ApplyMorphByPart(a_face, a_part, morphName, weight);
    }
}
