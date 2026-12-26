// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x61e460 BGSSaveLoadGlobalData::LoadEffects
// Adapted bodies: LoadEffects, from the cited fnv_decomp and f4_decomp files (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/misc/saveload/bgssaveloadglobaldata.cpp:189
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_6_o2.cpp:254 (an unnamed function there)
// count, strength, age, modifier, instance: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// flags, formID: GUESS(low)
#include "BGSSaveLoadGlobalData_61e460.h"

// Starts the saved image space modifiers again, each with its old strength, age and flags, and reads the crossfade times.
void BGSSaveLoadGlobalData::LoadEffects(BGSLoadGameBuffer* apLoadGameBuffer)
{
    std::uint32_t count = apLoadGameBuffer->ReadElementCount();
    for (std::uint32_t i = 0; i < count; ++i) {
        float strength = 0.0f;
        apLoadGameBuffer->LoadDataEndian(&strength, sizeof(strength), sizeof(strength));
        float age = 0.0f;
        apLoadGameBuffer->LoadDataEndian(&age, sizeof(age), sizeof(age));
        std::uint32_t flags = 0;
        apLoadGameBuffer->LoadDataEndian(&flags, sizeof(flags), sizeof(flags));
        std::uint32_t formID = 0;
        apLoadGameBuffer->ReadFormID(formID);
        TESImageSpaceModifier* modifier = dynamic_cast<TESImageSpaceModifier*>(TESForm::LookupByID(formID));
        if (modifier) {
            ImageSpaceModifierInstanceForm* instance = ImageSpaceModifierInstanceForm::Trigger(modifier, strength, nullptr);
            if (instance) {
                instance->age = g_updateTime219e5f0 - age;
                instance->flags = flags;
                if (flags & ImageSpaceModifierInstance::kNextCrossfade) {
                    g_nextCrossfadeInstance = instance;
                }
                if (flags & ImageSpaceModifierInstance::kCrossfade) {
                    g_crossfadeInstance = instance;
                }
            }
        }
    }
    apLoadGameBuffer->LoadDataEndian(&g_crossfadeElapsed, sizeof(g_crossfadeElapsed), sizeof(g_crossfadeElapsed));
    apLoadGameBuffer->LoadDataEndian(&g_crossfadeDuration, sizeof(g_crossfadeDuration), sizeof(g_crossfadeDuration));
}
