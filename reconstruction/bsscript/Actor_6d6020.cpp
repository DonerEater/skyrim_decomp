// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; sibling sources; sibling symbol map; the pinned image listing; the sources of the included headers).
// Code origin: adapted from f4blk_140e10000_2_o2.cpp:1129 and corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_2_o2.cpp:1129
// 0x6d6020 Actor::CastPermanentMagic
// Adapted bodies: Actor::CastPermanentMagic, from f4blk_140e10000_2_o2.cpp:1129.
#include "Actor_6d6020.h"

// guess: the value of a spell type filter that names no type.
constexpr std::uint8_t kNoSpellType = 0xFF;

// Casts the lasting spells of the actor's base, race and aliases on the actor, and the ability every actor has.
void Actor::CastPermanentMagic(bool abReset, bool abActorBase, bool abRace, bool abEvery)
{
    MagicCaster* caster = GetMagicCaster(MagicSystem::CastingSource::kInstant);
    if (abReset) {
        sub_140556E30();
    } else if (caster) {
        CastPermanentMagicFunctor castPermanentMagic;
        castPermanentMagic.rCaster = caster;
        castPermanentMagic.pDesiredTarget = this;
        castPermanentMagic.ucSingleInclusion = kNoSpellType;
        castPermanentMagic.ucSingleExclusion = static_cast<std::uint8_t>(MagicSystem::SpellType::kAddiction);
        castPermanentMagic.bPrimary = true;
        castPermanentMagic.bFlag1 = false;
        castPermanentMagic.bFlag2 = false;

        if (abActorBase) {
            const TESActorBase* actorBase = static_cast<const TESActorBase*>(data.objectReference);
            if (actorBase && actorBase->actorEffects) {
                std::uint32_t spellCount = actorBase->actorEffects->numSpells;
                // NOTE: both spell loops end early by moving the index to the end; the form is that of the cited sibling body.
                for (std::uint32_t i = 0; i < spellCount; ++i) {
                    if (castPermanentMagic.Function5cfde0(actorBase->actorEffects->spells[i]) != BSContainer::ForEachResult::kContinue) {
                        i = spellCount;  // ends the walk
                    }
                }
            }
        }

        if (abRace) {
            const TESRace* actorRace = race;
            if (actorRace && actorRace->actorEffects) {
                std::uint32_t raceSpellCount = actorRace->actorEffects->numSpells;
                for (std::uint32_t i = 0; i < raceSpellCount; ++i) {
                    if (castPermanentMagic.Function5cfde0(actorRace->actorEffects->spells[i]) != BSContainer::ForEachResult::kContinue) {
                        i = raceSpellCount;  // ends the walk
                    }
                }
            }
        }

        ExtraAliasInstanceArray* aliases = extraList.GetAliasInstanceArray();
        if (aliases) {
            CastAliasSpellVisitor visitor(castPermanentMagic);
            aliases->ForEachAlias(visitor);
        }
    }

    if (abEvery) {
        TESForm* form = BGSDefaultObjectManager::GetDefaultObject(kEveryActorAbility);
        if (form && caster) {
            SpellItem* spell = dynamic_cast<SpellItem*>(form);
            if (spell) {
                caster->Function5ca480(spell, true);
            }
        }
    }
}
