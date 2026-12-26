// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FreeFunction_156040, a_form, result, kArmorForm, kWeaponForm: GUESS(low); the two values are FormType::Armor and FormType::Weapon in CommonLibSSE-NG
// TESForm, FormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/forms/TESForm.h, labelled there
#pragma once

#include "TESForm.h"

// Form type of an armor record.
constexpr FormType kArmorForm = static_cast<FormType>(0x1A);
// Form type of a weapon record.
constexpr FormType kWeaponForm = static_cast<FormType>(0x29);

// Tells whether the form is an armor or a weapon.
bool FreeFunction_156040(const TESForm* a_form);  // compared: 0x156040
