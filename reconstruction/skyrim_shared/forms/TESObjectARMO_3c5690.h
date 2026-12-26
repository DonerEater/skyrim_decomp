// Source exposure: mixed (community headers; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectARMO: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESObjectARMO::Function27eb80, a_list, a_sex: GUESS(low)
#pragma once

#include "../../bscore/BSSimpleList_1870f0.h"
#include "../actors/TESRace_3c5690.h"

// A piece of armor. Partial view: the bases after the first one and the members are left out.
class TESObjectARMO : public TESBoundObject
{
public:
    void Function27eb80(BSSimpleList<const char*>* a_list, SEX a_sex);  // callee at 0x27eb80
};
