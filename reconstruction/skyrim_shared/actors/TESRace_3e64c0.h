// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); no table or caller names the owner, but the function lies among the race functions and writes where the library puts the default voice types. The merged skyrim_shared/actors/TESRace.h keeps that member inside opaque bytes.
// TESRace::defaultVoiceTypes, BGSVoiceType, kMale, kFemale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SEX: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the library declares it over an unsigned type, here it is signed because the function uses it as a signed index
// TESRace::Function3e64c0, TESRace::unk000, a_sex, a_voice, g_voiceType31e0400, g_voiceType31e0408: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSVoiceType;

// Index of the arrays that hold one entry per sex.
enum SEX : std::int32_t
{
    kMale = 0,
    kFemale = 1
};

extern BGSVoiceType* g_voiceType31e0400;
extern BGSVoiceType* g_voiceType31e0408;

class TESRace
{
public:
    void Function3e64c0(SEX a_sex, BGSVoiceType* a_voice);  // compared: 0x3e64c0

    std::uint8_t  unk000[0x258];         // 000
    BGSVoiceType* defaultVoiceTypes[2];  // 258
};
static_assert(offsetof(TESRace, defaultVoiceTypes) == 0x258, "TESRace::defaultVoiceTypes offset");
