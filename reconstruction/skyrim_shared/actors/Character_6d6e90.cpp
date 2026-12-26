// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_3_f4.cpp:433
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6d6e90 Character::SetSelectedPower
// Adapted bodies: Character::SetSelectedPower follows Actor::SetSelectedPower (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_3_f4.cpp:433, CC0-1.0), with the shouts added
#include "Character_6d6e90.h"

using ActorRefPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// Makes a power or a shout the selected one, or clears the selection. Reports the old choice as unequipped and the
// new one as equipped; spells that are not powers are refused.
void Character::SetSelectedPower(TESForm* a_newPower)
{
    if (selectedPower && selectedPower != a_newPower) {
        const ActorRefPointer actor(CreateRefHandle());
        const FormID          formID = selectedPower->formID;
        GetScriptEventSourceHolder()->Function6c2af0(actor, formID, 0, 0, false);
    }

    if (a_newPower && a_newPower != selectedPower) {
        switch (a_newPower->formType) {
        case FormType::Spell: {
            MagicItem* const spell = static_cast<MagicItem*>(a_newPower);
            const bool       isPower = spell->GetSpellType() == MagicSystem::SpellType::kPower ||
                                 spell->GetSpellType() == MagicSystem::SpellType::kLesserPower;
            spell->Preload();
            // NOTE: original; the refused spell has been loaded and the old choice reported as unequipped, although it stays selected.
            if (!isPower) {
                return;
            }
            break;
        }
        case FormType::Shout:
            static_cast<TESShout*>(a_newPower)->Function388040();
            break;
        default:
            return;
        }
    }

    if (selectedPower && !a_newPower) {
        switch (selectedPower->formType) {
        case FormType::Spell:
            static_cast<MagicItem*>(selectedPower)->Function150df0(true);
            break;
        case FormType::Shout:
            static_cast<TESShout*>(selectedPower)->Function388080();
            break;
        }
    }

    selectedPower = a_newPower;
    if (a_newPower) {
        const ActorRefPointer actor(CreateRefHandle());
        const FormID          formID = selectedPower->formID;
        GetScriptEventSourceHolder()->Function6c2af0(actor, formID, 0, 0, true);
    }
}
