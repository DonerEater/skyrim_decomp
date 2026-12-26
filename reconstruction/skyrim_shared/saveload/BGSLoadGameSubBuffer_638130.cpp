// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; names from the symbol files of sibling builds).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x638130 BGSLoadGameSubBuffer::LoadAnimation
// CI hash: 0x638130 ?LoadAnimation@BGSLoadGameSubBuffer@@QEAAXPEAVTESForm@@@Z
// 0x638300 BGSLoadGameSubBuffer::LoadHavokData
// CI hash: 0x638300 ?LoadHavokData@BGSLoadGameSubBuffer@@QEAAXPEAVTESForm@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_7_f4.cpp:8
// Adapted bodies: the steps of LoadCharController, a sister function, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_7_f4.cpp:8 (CC0-1.0)
#include "BGSLoadGameSubBuffer_638130.h"

extern const char g_text190c1b0[];  // data at 0x190c1b0, the form is not a reference

// Gives a reference the state of its animations; a form that is no reference is reported.
void BGSLoadGameSubBuffer::LoadAnimation(TESForm* a_form)
{
    BGSLoadFormBuffer buffer;
    CreateLoadFormData(buffer, a_form);
    if (TESObjectREFR* ref = a_form->AsReference()) {
        ref->LoadAnimation(&buffer);
    } else {
        LogLoadGameError(g_text190c1b0, a_form->GetFormEditorID(), a_form->GetFormID());
    }
}

// Gives a reference the state of its physics; a form that is no reference is reported.
void BGSLoadGameSubBuffer::LoadHavokData(TESForm* a_form)
{
    BGSLoadFormBuffer buffer;
    CreateLoadFormData(buffer, a_form);
    if (TESObjectREFR* ref = a_form->AsReference()) {
        ref->LoadHavokData(&buffer);
    } else {
        LogLoadGameError(g_text190c1b0, a_form->GetFormEditorID(), a_form->GetFormID());
    }
}
