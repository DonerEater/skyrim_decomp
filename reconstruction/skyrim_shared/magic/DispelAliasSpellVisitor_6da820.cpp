// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, names from a sibling symbol file through NiStream_ee3980.h; sibling decompilation code through DispelAliasSpellVisitor_6da820.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6da820 DispelAliasSpellVisitor::Visit
// CI hash: 0x6da820 ?Visit@DispelAliasSpellVisitor@@UEAAIPEAVBGSRefAlias@@@Z
// caster: GUESS(low)
// Adapted bodies: none
#include "DispelAliasSpellVisitor_6da820.h"

// Ends the spells that an alias gave to the actor.
// NOTE: original finds the list with GetSpells twice and then looks it up in the table itself for each spell.
std::uint32_t DispelAliasSpellVisitor::Visit(BGSRefAlias* a_alias)
{
    if (a_alias->GetSpells() && actor) {
        const std::uint32_t count = a_alias->GetSpells()->size;
        for (std::uint32_t i = 0; i < count; ++i) {
            RefHandle caster;
            actor->Dispel(g_aliasSpells.Get(a_alias)->elements[i], caster, nullptr);
        }
    }
    return kContinue;
}
