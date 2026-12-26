// Source exposure: mixed (this project's unit for 0x21b880; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// PlacedForm_21b020, LightForm_21b020, BipedAnim_21b020: GUESS(low) STANDIN
// kLight, unk20, unk24, unk28, unk2C, PutLight, a_light, a_useShieldSlot, kHandToHandMelee, kNoSlot, reference, slot: GUESS(low)
// BipedAnim, TESForm, TESFullName, TESModel, FormType, formType, ReferencePtr, GetShieldObjectSlot, RefreshPart, objects, item, part, actorRef, g_bipedRefreshBlocked31df320: from the included headers, labelled there
#pragma once

#include "skyrim_shared/actors/BipedAnim_21b5a0.h"

#include <cstdint>

// The form of an object that can be placed. A partial view.
class PlacedForm_21b020 : public TESForm
{
public:
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
};

// A light that can be carried. A partial view.
class LightForm_21b020 :
    public PlacedForm_21b020,  // 00
    public TESFullName,        // 30
    public TESModel            // 40
{
public:
    // guess: the form type of a light; the merged enum has no name for it.
    static constexpr FormType kLight = static_cast<FormType>(0x1F);
};

class BipedAnim_21b020 : public BipedAnim
{
public:
    void PutLight(LightForm_21b020* a_light, bool a_useShieldSlot);  // compared: 0x21b020
};
