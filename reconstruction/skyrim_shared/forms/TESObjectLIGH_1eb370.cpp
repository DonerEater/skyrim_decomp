// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1eb370 TESObjectLIGH::sub_140199900
// CI hash: 0x1eb370 ?sub_140199900@TESObjectLIGH@@SAIPEAVTESForm@@@Z
// Adapted bodies: none
// model: GUESS(low)
#include "TESObjectLIGH_1eb370.h"

// Uses the model of the form itself, or else the model of the reference that the form is.
std::uint32_t TESObjectLIGH::sub_140199900(TESForm* a_form)
{
    TESModel* model = dynamic_cast<TESModel*>(a_form);
    if (!model) {
        model = FindReferenceModel1df810(a_form, dynamic_cast<TESObjectREFR*>(a_form));
    }
    return model ? model->model.Functioneb1380() : 0;
}
