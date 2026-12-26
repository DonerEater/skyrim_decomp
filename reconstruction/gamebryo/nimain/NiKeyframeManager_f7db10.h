// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; names from the symbol files of sibling builds).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_b_f4.cpp:428
// NiMalloc, NiFree, SetName: GUESS(low)
// strcpy_s: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// NiTimeController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// NiTimeController::unk10: GUESS(low); placeholders, purpose unknown
// NiKeyframeManager: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the compared code uses is declared
// NiKeyframeManager::Add: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiKeyframeManager::kSequences: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling spells the name with another prefix or case
// a_size, a_ptr: GUESS(low)
// NiKeyframeManager::Add: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of Add, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_b_f4.cpp:428 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "NiTStringTemplateMap_f7e1e0.h"

void* NiMalloc(std::size_t a_size);  // callee at 0xeac790
void  NiFree(void* a_ptr);           // callee at 0xeaca30

extern "C" __declspec(dllimport) int __cdecl strcpy_s(char* a_dst, std::size_t a_size, const char* a_src);

// Replaces the name by a copy of the given text. Without a text the old name stays.
inline void NiSequence::SetName(const char* apName)
{
    if (apName) {
        NiFree(pName);
        pName = nullptr;
        const std::size_t uiLength = std::strlen(apName) + 1;
        pName = static_cast<char*>(NiMalloc(uiLength));
        strcpy_s(pName, uiLength, apName);
    }
}

// The base part of a time controller: its own fields are not needed here.
class NiTimeController : public NiObject
{
public:
    std::uint8_t unk10[0x38];  // 10
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

// Holds animation sequences under their names.
class NiKeyframeManager : public NiTimeController
{
public:
    void Add(NiSequence* apSequence)
    {
        const char* pKey = apSequence->pName;
        kSequences.SetAt(pKey, NiPointer<NiSequence>(apSequence));
    }

    bool Add(const char* apFilename, const char* apName, std::uint32_t auiFileIndex);

    NiTStringTemplateMap_f7e1e0 kSequences;  // 48
};
static_assert(sizeof(NiKeyframeManager) == 0x70, "NiKeyframeManager size");
