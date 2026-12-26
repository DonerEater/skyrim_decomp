// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_3_f4.cpp:433
// TESShout: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESShout::Function388040, TESShout::Function388080: GUESS(low); as in skyrim_shared/dialogue/TESShout_388040.h and TESShout_388080.h
// BGSEquipType, BGSEquipType::equipSlot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSEquipSlot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// Actor, Character and its method 0x6d6e90, TESForm, TESFullName, TESDescription: from bsscript/Actor_6c5220.h; MagicItem, BGSMenuDisplayObject: from skyrim/magic/ActiveEffect_5bd8f0.h; ScriptEventSourceHolder, GetScriptEventSourceHolder: from quest/TESQuest_3d3b20.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/Actor_6c5220.h"
#include "../../skyrim/magic/ActiveEffect_5bd8f0.h"
#include "../quest/TESQuest_3d3b20.h"

class BGSEquipSlot;

class BGSEquipType : public BaseFormComponent
{
public:
    BGSEquipSlot* equipSlot;  // 08
};

// Partial view: the members are left out.
class TESShout :
    public TESForm,               // 00
    public TESFullName,           // 20
    public BGSMenuDisplayObject,  // 30
    public BGSEquipType,          // 40
    public TESDescription         // 50
{
public:
    void Function388040();  // callee at 0x388040
    void Function388080();  // callee at 0x388080
};
