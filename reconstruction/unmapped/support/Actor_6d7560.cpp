// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the merged units skyrim_shared/actors/Actor_6d7710.h and skyrim_shared/forms/TESSpellList_1f2020.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6d7560 Actor::VisitSpells
// CI hash: 0x6d7560 ?VisitSpells@Actor@@QEAAXAEAVSpellVisitor@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_4_o2.cpp:90
// Adapted bodies: Actor::VisitSpells, from src/f4staging/f4blk_140e10000_4_o2.cpp (0x140e14500) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Actor_6d7560.h"

// Hands the added spells, the base form's spells, the race's spells and, for actors other than the player, the levelled spells of the current
// process to the visitor, one by one, for as long as the visitor's answer is 1.
void Actor::VisitSpells(SpellVisitor& a_visitor)
{
    int eResult = 1;
    for (std::uint32_t i = 0; i < AddedSpellsA.size && eResult == 1; ++i) {
        eResult = a_visitor.Visit(static_cast<SpellItem**>(AddedSpellsA.GetData())[i]);
    }
    TESActorBase* pbase = pActorBase;
    int iCount = GetSpellCount(pbase->spellList);
    for (int i = 0; i < iCount && eResult == 1; ++i) {
        SpellItem* pspell = GetSpell(pbase->spellList, i);
        if (pspell) {
            eResult = a_visitor.Visit(pspell);
        }
    }
    TESRace* prace = pRace;
    if (prace) {
        int iRaceCount = GetSpellCount(prace->spellList);
        for (int i = 0; i < iRaceCount && eResult == 1; ++i) {
            SpellItem* pspell = GetSpell(prace->spellList, i);
            if (pspell) {
                eResult = a_visitor.Visit(pspell);
            }
        }
    }
    if (pCurrentProcess && this != g_player31df300) {
        BSSimpleList_6d7560* plist = pCurrentProcess->GetLeveledSpells(this, true);
        for (; plist && (plist->m_pkNext || plist->m_item) && eResult == 1; plist = plist->m_pkNext) {
            if (plist->m_item) {
                eResult = a_visitor.Visit(plist->m_item);
            }
        }
    }
}
