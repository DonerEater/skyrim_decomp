// Source exposure: mixed (sibling decompilation code; community headers through TESSpellList_1f1ab0.h; CrashLogger PDB names and layouts through TESSpellList_1f1530.h; names from a sibling symbol file through MemoryManager.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1f1530 TESSpellList::AddSpell
// CI hash: 0x1f1530 ?AddSpell@TESSpellList@@QEAA_NPEAVSpellItem@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140167660.cpp:50 TESSpellList::AddSpell (the one for shouts) (CC0-1.0)
// Adapted bodies: TESSpellList::AddSpell
// added, found, i, append: GUESS(low)
#include "TESSpellList_1f1530.h"

// Arrays of spells live on the engine heap.
inline void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
// Gives an array of spells back to the engine heap.
inline void operator delete[](void* a_memory) { MemoryManager::Instance().Deallocate(a_memory, false); }

// Adds a spell that the list does not have yet, in the first empty place or behind the others; tells whether it did.
// NOTE: the original leaves the two search loops by moving the index to the end.
bool TESSpellList::AddSpell(SpellItem* a_spell)
{
    bool added = false;
    if (a_spell) {
        bool found = false;
        if (actorEffects) {
            for (std::uint32_t i = 0; i < actorEffects->numSpells; ++i) {
                if (actorEffects->spells[i] == a_spell) {
                    found = true;
                    i = actorEffects->numSpells;
                }
            }
        }
        if (!found) {
            bool append = true;
            if (!actorEffects) {
                actorEffects = new SpellData;
            } else if (actorEffects->spells) {
                for (std::uint32_t i = 0; i < actorEffects->numSpells; ++i) {
                    if (!actorEffects->spells[i]) {
                        actorEffects->spells[i] = a_spell;
                        i = actorEffects->numSpells;
                        append = false;
                    }
                }
            }
            if (append) {
                SpellItem** const spells = new SpellItem*[actorEffects->numSpells + 1];
                for (std::uint32_t i = 0; i < actorEffects->numSpells; ++i) {
                    spells[i] = actorEffects->spells[i];
                }
                spells[actorEffects->numSpells] = a_spell;
                delete[] actorEffects->spells;
                actorEffects->spells = spells;
                ++actorEffects->numSpells;
            }
            added = true;
        }
    }
    return added;
}
