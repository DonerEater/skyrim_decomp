// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; community headers; through MemoryManager.h, sibling symbol-file names).
// Code origin: adapted from the sibling decompilation; adapted bodies: SpellList_1f18e0::AddShout, SpellData::operator new, SpellData::operator delete.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f18e0 SpellList_1f18e0::AddShout
// CI hash: 0x1f18e0 ?AddShout@SpellList_1f18e0@@QEAA_NPEAVShout_1f18e0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140167660.cpp:1
// Adapted bodies: SpellList_1f18e0::AddShout, SpellData::operator new, SpellData::operator delete.
#include "SpellList_1f18e0.h"

// The array forms of new and delete over the game's memory manager.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Gives an array back to the memory manager.
inline void operator delete[](void* a_memory)
{
    MemoryManager::Instance().Deallocate(a_memory, false);
}

// Adds a shout the list does not hold yet.
bool SpellList_1f18e0::AddShout(Shout_1f18e0* apShoutIn)
{
    bool bAdded = false;
    if (apShoutIn) {
        bool found = false;
        if (pSpellData) {
            for (unsigned int i = 0; i < pSpellData->uiNumShouts; ++i) {
                if (apShoutIn == pSpellData->pShoutsA[i]) {
                    found = true;
                    i = pSpellData->uiNumShouts;
                }
            }
        }
        if (!found) {
            if (!pSpellData) {
                pSpellData = new SpellData;
            }
            Shout_1f18e0** pNewShouts = new Shout_1f18e0*[pSpellData->uiNumShouts + 1];
            for (unsigned int i = 0; i < pSpellData->uiNumShouts; ++i) {
                pNewShouts[i] = pSpellData->pShoutsA[i];
            }
            pNewShouts[pSpellData->uiNumShouts] = apShoutIn;
            delete[] pSpellData->pShoutsA;
            pSpellData->pShoutsA = pNewShouts;
            ++pSpellData->uiNumShouts;
            bAdded = true;
        }
    }
    return bAdded;
}
