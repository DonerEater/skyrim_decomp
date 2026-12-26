// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_3_o2.cpp:1457
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObject::GetScaledDirectionalMaterialFilename, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_3_o2.cpp (CC0-1.0).
// TESObject, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject::GetScaledDirectionalMaterialFilename: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR::GetScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject::GetReferenceModel_1df750, TESObject::GetFormModel_1eb3f0, TESObjectREFR::GetModel_2eeb70, FormatText_118990: GUESS(low)
// TESObject::GetModelFileName: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_scaledNameFormat1814e80, g_meshFolder17efaf8, g_singlePassSuffix1814ea4, g_multiPassSuffix1814ea0: GUESS(low)
// a_ref, a_fileName, a_singlePass: GUESS(low)
#pragma once

#include <cstddef>

// Partial views: only the calls of the compared function are declared.
class TESObjectREFR
{
public:
    const char* GetModel_2eeb70();  // callee at 0x2eeb70; the merged TESObjectREFR_2eeb70.h does not declare its result
    float GetScale() const;         // callee at 0x2e6f30
};

class TESObject
{
public:
    void GetScaledDirectionalMaterialFilename(TESObjectREFR* a_ref, char* a_fileName, bool a_singlePass);

    const char* GetReferenceModel_1df750(TESObjectREFR* a_ref);  // callee at 0x1df750
    const char* GetFormModel_1eb3f0();                           // callee at 0x1eb3f0

    // The model of the reference if it has one, else the one this object gives for it, else the object's own.
    const char* GetModelFileName(TESObjectREFR* a_ref)
    {
        const char* model = nullptr;
        if (a_ref) {
            model = a_ref->GetModel_2eeb70();
        }
        if (!model) {
            model = GetReferenceModel_1df750(a_ref);
        }
        if (!model) {
            model = GetFormModel_1eb3f0();
        }
        return model;
    }
};

int FormatText_118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);

extern const char g_scaledNameFormat1814e80[];   // model name and scale with two decimals
extern const char g_meshFolder17efaf8[];
extern const char g_multiPassSuffix1814ea0[];
extern const char g_singlePassSuffix1814ea4[];
