// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; through BSFixedString.h, community declarations and Address Library names; through BaseFormComponent.h and TESForm.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3893e0 BGSAssociationType::~BGSAssociationType
// CI hash: 0x3893e0 ??1BGSAssociationType@@UEAA@XZ
// Adapted bodies: none
#include "BGSAssociationType_3893e0.h"

// Clears the form data; the labels go with the members.
BGSAssociationType::~BGSAssociationType()
{
    TESForm::ClearData();
}
