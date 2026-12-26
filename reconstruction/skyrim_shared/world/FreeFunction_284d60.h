// Source exposure: mixed (community declarations; through TESObjectCELL_2bf840.h, locations in the f3_decomp and f4_decomp siblings, only named by the origin check; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FreeFunction_284d60, FreeFunction_2a1150, a_form, kCellForm, kWorldSpaceForm, result: GUESS(low); the two values are FormType::Cell and FormType::WorldSpace in CommonLibSSE-NG
// TESForm, FormType, TESObjectCELL, IsInteriorCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/world/TESObjectCELL_2bf840.h and skyrim_shared/forms/TESForm.h, labelled there
#pragma once

#include "TESObjectCELL_2bf840.h"

// Form type of a cell record.
constexpr FormType kCellForm = static_cast<FormType>(0x3C);
// Form type of a worldspace record.
constexpr FormType kWorldSpaceForm = static_cast<FormType>(0x47);

// Tells whether the form is a worldspace or an interior cell.
bool FreeFunction_284d60(const TESForm* a_form);  // compared: 0x284d60
// Tells the same, but accepts no form as well.
bool FreeFunction_2a1150(const TESForm* a_form);  // compared: 0x2a1150
