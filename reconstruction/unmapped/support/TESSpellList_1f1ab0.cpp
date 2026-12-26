// Source exposure: mixed (CrashLogger PDB names; sibling decompilation code, community declarations and sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1f1ab0 TESSpellList::AddForm
// Adapted bodies: none.
#include "TESSpellList_1f1ab0.h"

// Dispatch a form into the spell, leveled spell, or shout list based on its runtime type.
bool TESSpellList::AddForm(TESForm* a_form)
{
    bool result = true;
    if (g_spellListTlsBypass) {
        AddSpell(static_cast<SpellItem*>(a_form));
    } else if (SpellItem* spell = dynamic_cast<SpellItem*>(a_form)) {
        result = AddSpell(spell);
    } else if (TESLevSpell* levSpell = dynamic_cast<TESLevSpell*>(a_form)) {
        result = AddLevSpell(levSpell);
    } else if (TESShout* shout = dynamic_cast<TESShout*>(a_form)) {
        result = AddShout(shout);
    }
    return result;
}
