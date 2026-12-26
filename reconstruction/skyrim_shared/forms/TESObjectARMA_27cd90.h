// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; community headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_e_o2.cpp:666
// TESObjectARMA, BSTextureSet, BGSTextureSet, BGSListForm: EXE_RTTI STANDIN; partial views, their own virtual slots are left out; BSTextureSet has the same text as in bsshader/BSLightingShaderProperty_1518970.h, which needs another NiObject than this header
// TESObjectARMA::AddToBiped: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SEXES, SEX, kMale, kFemale, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a signed value here
// OBJ_ARMA, priorities, modelRange, unused, detectionSoundValue, weaponAdjust, TESObjectARMA::data, bipedModels, bipedModel1stPersons, skinTextures, skinTextureSwapLists, additionalRaces, footstepSet, artObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// forms, scriptAddedTempForms, scriptAddedFormCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSListForm::GetCount: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as the merged skyrim_shared/forms/BGSListForm.h has it
// BGSListForm::Function320210, a_slot: GUESS(low); named as in the merged units of these addresses
// a_armor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QNumSkinTextureSwaps, a_biped, a_sex: GUESS(low)
// NiObject: declared in the merged header; TESObject, TESModel, TESObjectREFR: from bsscript/Actor_6c5220.h; TESRaceForm, BGSBipedObjectForm, PlayerCharacter: from bsscript/Actor_6ad970.h; BipedAnim: from refs/TESObjectREFR_2efe20.h; BSTArray: from bssystem/QueuedPromoteQuestTask_3e0a50.h; labelled there
// unk04C, unk07, unk34, unk44: GUESS(low); unknown members, named by their offsets
// TESModelTextureSwap, GetAsModelTextureSwap, AlternateTexture, textureSet, index3D, name3D, alternateTextures, numAlternateTextures: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial view
// Other units that need a model include this header.
// InitializeDataComponent, ClearDataComponent, CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/Actor_6ad970.h"
#include "../../bsscript/Actor_6c5220.h"
#include "../../bssystem/QueuedPromoteQuestTask_3e0a50.h"
#include "../../declarations/NiObject.h"
#include "../refs/TESObjectREFR_2efe20.h"

class BGSArtObject;
class BGSFootstepSet;
class TESObjectARMA;
class TESRace;

struct SEXES
{
    enum SEX
    {
        kMale = 0,
        kFemale = 1,
        kTotal = 2
    };
};
using SEX = SEXES::SEX;

class BSTextureSet : public NiObject
{
};

// Partial view: the members are left out.
class BGSTextureSet : public TESBoundObject, public BSTextureSet
{
};

// A model some of whose textures are replaced.
class TESModelTextureSwap : public TESModel
{
public:
    struct AlternateTexture
    {
        BGSTextureSet* textureSet;  // 00
        std::uint32_t  index3D;     // 08
        std::uint32_t  unk0C;       // 0C
        BSFixedString  name3D;      // 10
    };

    ~TESModelTextureSwap() override;                        // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    TESModelTextureSwap* GetAsModelTextureSwap() override;  // 06

    AlternateTexture* alternateTextures;     // 28
    std::uint32_t     numAlternateTextures;  // 30
    std::uint32_t     unk34;                 // 34
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class BGSListForm : public TESForm
{
public:
    std::uint32_t GetCount() const;                      // callee at 0x320390
    TESForm*      Function320210(std::uint32_t a_slot);  // callee at 0x320210

    BSTArray<TESForm*> forms;                 // 20
    BSTArray<FormID>*  scriptAddedTempForms;  // 38
    std::uint32_t      scriptAddedFormCount;  // 40
    std::uint32_t      unk44;                 // 44
};
static_assert(sizeof(BGSListForm) == 0x48, "BGSListForm size");

struct OBJ_ARMA
{
    std::int8_t  priorities[SEXES::kTotal];  // 0
    std::int8_t  modelRange[SEXES::kTotal];  // 2
    std::int8_t  unused[SEXES::kTotal];      // 4
    std::int8_t  detectionSoundValue;        // 6
    std::uint8_t unk07;                      // 7
    float        weaponAdjust;               // 8
};
static_assert(sizeof(OBJ_ARMA) == 0xC, "OBJ_ARMA size");

// One piece of an armor, with its models for each sex.
class TESObjectARMA : public TESObject, public TESRaceForm, public BGSBipedObjectForm
{
public:
    void AddToBiped(TESObjectARMO* a_armor, const BSTSmartPointer<BipedAnim>& a_biped, SEX a_sex);  // compared: 0x27cd90

    // How many skin textures a sex can choose from.
    std::uint32_t QNumSkinTextureSwaps(SEX a_sex) const
    {
        return skinTextureSwapLists[a_sex] ? skinTextureSwapLists[a_sex]->GetCount() : 0;
    }

    OBJ_ARMA            data;                                 // 040
    std::uint32_t       unk04C;                               // 04C
    TESModelTextureSwap bipedModels[SEXES::kTotal];           // 050
    TESModelTextureSwap bipedModel1stPersons[SEXES::kTotal];  // 0C0
    BGSTextureSet*      skinTextures[SEXES::kTotal];          // 130
    BGSListForm*        skinTextureSwapLists[SEXES::kTotal];  // 140
    BSTArray<TESRace*>  additionalRaces;                      // 150
    BGSFootstepSet*     footstepSet;                          // 168
    BGSArtObject*       artObject;                            // 170
};
static_assert(sizeof(TESObjectARMA) == 0x178, "TESObjectARMA size");
