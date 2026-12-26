// Source exposure: mixed (community declarations; names and structure of the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Owner391ce0::Load: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// Owner391ce0: GUESS(low); a record of a quest objective read from a saved game
// TESForm, TESForm::LookupByID, TESQuest, BGSQuestObjective: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the code uses is declared, under the names main's units use
// TESQuest::GetObjective: STANDIN GUESS(low); only what the code uses is declared, under the names main's units use
// BGSLoadGameBuffer, BGSLoadGameBuffer::LoadDataEndian, a_formID, a_data, a_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); signatures as in skyrim_shared/saveload/BGSLoadGameBuffer.h and BGSLoadGameBuffer_637e70.h
// BGSLoadGameBuffer::ReadFormID: STANDIN GUESS(low); signatures as in skyrim_shared/saveload/BGSLoadGameBuffer.h and BGSLoadGameBuffer_637e70.h
// a_id, a_endian, objective, unk08, unk0C, a_buffer, formID, quest, index: GUESS(low)
#pragma once

#include <cstdint>

class BGSQuestObjective;

// Partial view of BGSLoadGameBuffer: the two reads used.
class BGSLoadGameBuffer
{
public:
    bool ReadFormID(std::uint32_t& a_formID);  // not reconstructed here: 0x637ab0
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_endian);  // compared callee: 0x637e70
};

// Partial view of TESForm: the lookup by form ID.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    static TESForm* LookupByID(std::uint32_t a_formID);  // compared callee: 0x1e5860
};

// Partial view of TESQuest: the objective lookup.
class TESQuest : public TESForm
{
public:
    BGSQuestObjective* GetObjective(std::uint32_t a_id);  // compared callee: 0x3cff90
};

// guess: a saved reference to a quest objective with two numbers.
struct Owner391ce0
{
    // Reads the quest's form ID and an objective index, takes the objective from the quest when the form is a
    // quest, then reads the two numbers.
    void Load(BGSLoadGameBuffer* a_buffer);

    BGSQuestObjective* objective;  // 00
    std::uint32_t      unk08;      // 08
    std::uint32_t      unk0C;      // 0C
};
