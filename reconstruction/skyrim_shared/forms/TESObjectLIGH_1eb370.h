// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESModel, TESObjectREFR, BSFixedString, FindReferenceModel1df810: declared and labelled in FreeFunction_1df810.h
// TESObjectLIGH: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the compared function is declared
// TESObjectLIGH::sub_140199900: CRASHLOGGER_PDB(59818@2026.10.24)
// a_form: GUESS(low); a static function here, because the compared code casts from TESForm and not from the light form
#pragma once

#include <cstdint>

#include "FreeFunction_1df810.h"

class TESObjectLIGH
{
public:
    // The length of the model path of a form, or 0 when the form has no model.
    static std::uint32_t sub_140199900(TESForm* a_form);  // compared: 0x1eb370
};
