// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3e64c0 TESRace::Function3e64c0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CI hash: 0x3e64c0 ?Function3e64c0@TESRace@@QEAAXW4SEX@@PEAVBGSVoiceType@@@Z
// Adapted bodies: none
#include "TESRace_3e64c0.h"

// Sets the default voice type of one sex. Without a voice type it uses the global one of that sex, and does nothing for an index that is neither sex.
void TESRace::Function3e64c0(SEX a_sex, BGSVoiceType* a_voice)
{
    if (!a_voice) {
        if (a_sex == kMale) {
            defaultVoiceTypes[a_sex] = g_voiceType31e0400;
        }
        if (a_sex == kFemale) {
            defaultVoiceTypes[a_sex] = g_voiceType31e0408;
        }
    } else {
        defaultVoiceTypes[a_sex] = a_voice;
    }
}
