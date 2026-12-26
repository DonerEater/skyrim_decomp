// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; community headers; through MemoryManager.h, sibling symbol-file names).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140167660.cpp:1 (adapted: the class operators of SpellData, which the check calls operatornew and operatordelete; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpellList_1f18e0::AddShout, SpellData, pSpellsA, pLevSpellsA, pShoutsA, uiNumSpells, uiNumLevSpells, uiNumShouts, pSpellData, apShoutIn: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// SpellList_1f18e0, Shout_1f18e0, Unknown00, bAdded, found, pNewShouts, i: GUESS(low); the spells of a form, to which a shout is added
// MemoryManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included header
// operator new, operator delete: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from src/f4global/f4g_140167660.cpp
#pragma once

#include <cstddef>

#include "../../bscore/MemoryManager.h"

class Shout_1f18e0;

// Partial view of the spell list of a form.
struct SpellList_1f18e0 {
    // The spells and shouts.
    struct SpellData {
        SpellData() :
            pSpellsA(nullptr), pLevSpellsA(nullptr), pShoutsA(nullptr), uiNumSpells(0), uiNumLevSpells(0), uiNumShouts(0) {}

        static void* operator new(std::size_t a_size)
        {
            return MemoryManager::Instance().Allocate(a_size, 0, false);
        }

        static void operator delete(void* a_memory)
        {
            MemoryManager::Instance().Deallocate(a_memory, false);
        }

        void** pSpellsA;          // 00
        void** pLevSpellsA;       // 08
        Shout_1f18e0** pShoutsA;  // 10
        unsigned int uiNumSpells;     // 18
        unsigned int uiNumLevSpells;  // 1C
        unsigned int uiNumShouts;     // 20
    };

    virtual void Unknown00();               // 00
    bool AddShout(Shout_1f18e0* apShoutIn);  // compared: 0x1f18e0

    SpellData* pSpellData;  // 08
};
