// Source exposure: mixed (community declarations; names and structure of the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x391ce0 Owner391ce0::Load
// CI hash: 0x391ce0 ?Load@Owner391ce0@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140560000_8_o2.cpp:560
// Adapted bodies: Owner391ce0::Load, from src/f4staging/f4blk_140560000_8_o2.cpp (0x1405685f0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Owner391ce0_391ce0.h"

// Reads the quest's form ID and an objective index, takes the objective from the quest when the form is a
// quest, then reads the two numbers.
void Owner391ce0::Load(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t index = 0;
    std::uint32_t formID = 0;
    a_buffer->ReadFormID(formID);
    TESQuest* quest = dynamic_cast<TESQuest*>(TESForm::LookupByID(formID));
    a_buffer->LoadDataEndian(&index, 4, 4);
    if (quest) {
        objective = quest->GetObjective(index);
    }
    a_buffer->LoadDataEndian(&unk08, 4, 4);
    a_buffer->LoadDataEndian(&unk0C, 4, 4);
}
