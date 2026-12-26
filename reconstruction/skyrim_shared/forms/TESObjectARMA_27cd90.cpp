// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; community headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_e_o2.cpp:666
// 0x27cd90 TESObjectARMA::AddToBiped
// Adapted bodies: TESObjectARMA::AddToBiped from the cited sibling source (CC0-1.0)
// playerBiped, kTextureSwapScale: GUESS(low); the image holds this constant at 0x1815f28
#include "TESObjectARMA_27cd90.h"

// guess: turns a value of 0 to 100 into a share just below one.
constexpr float kTextureSwapScale = 1.0f / 101.0f;

// Dresses a body with this piece: picks the model of the sex and the view, and the skin texture that goes with the wearer.
void TESObjectARMA::AddToBiped(TESObjectARMO* a_armor, const BSTSmartPointer<BipedAnim>& a_biped, SEX a_sex)
{
    const BSTSmartPointer<BipedAnim>& playerBiped = g_player3230778->GetBiped1(true);
    bool                              firstPerson = a_biped.get() == playerBiped.get();
    if (a_sex == SEXES::kFemale) {
        if (firstPerson && !bipedModel1stPersons[SEXES::kFemale].model.HasValue()) {
            if (bipedModel1stPersons[SEXES::kMale].model.HasValue()) {
                a_sex = SEXES::kMale;
            } else {
                firstPerson = false;
            }
        }
        if (!firstPerson && !bipedModels[a_sex].model.HasValue()) {
            a_sex = SEXES::kMale;
        }
    }
    if (firstPerson && a_sex == SEXES::kMale && !bipedModel1stPersons[SEXES::kMale].model.HasValue()) {
        firstPerson = false;
    }

    BGSTextureSet* skinTexture = skinTextures[a_sex];
    if (QNumSkinTextureSwaps(a_sex) > 1 && a_biped) {
        const ObjectRefHandle handle = a_biped->actorRef;
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> wearer(handle);
        if (wearer) {
            const std::uint32_t count = QNumSkinTextureSwaps(a_sex);
            const std::int8_t   index = static_cast<std::int8_t>(wearer->Function300ee0() * kTextureSwapScale * count);
            skinTexture = static_cast<BGSTextureSet*>(skinTextureSwapLists[a_sex]->Function320210(index));
        }
    }

    TESModel* const part = firstPerson ? &bipedModel1stPersons[a_sex] : &bipedModels[a_sex];
    // NOTE: original; the body is needed here, although the choice of the texture above allows for none.
    a_biped->SetBipedPart(a_armor, this, part, skinTexture);
}
