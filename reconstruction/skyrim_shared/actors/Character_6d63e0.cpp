// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling bodies; the worn items are a call here, and offsets, slots and the object index come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_3_f4.cpp:248
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor_magic.cpp:689
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6d63e0 Actor::PreloadPermanentMagic
// Adapted bodies: Actor::PreloadPermanentMagic and IsPermanentSpell (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_3_f4.cpp:248 and momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor_magic.cpp:689, CC0-1.0)
#include "Character_6d63e0.h"

// True for the kinds of spell that work all the time.
inline bool IsPermanentSpell(const SpellItem* a_spell)
{
    const SpellType type = a_spell->GetSpellType();
    return type == SpellType::kDisease || type == SpellType::kAbility || type == SpellType::kAddiction;
}

// Loads ahead the magic that always works on this actor: the spells of its base and of its race, the enchantments of its
// worn items and one spell of the default objects.
void Actor::PreloadPermanentMagic()
{
    constexpr std::uint32_t kEveryActorAbility = 24;  // the default object that every actor has as an ability

    for (std::uint32_t i = 0;; ++i) {
        const SpellData* data = static_cast<TESActorBase*>(GetObjectReference())->actorEffects;
        SpellItem* spell = data ? data->GetSpell(i) : nullptr;
        if (!spell) {
            break;
        }
        if (IsPermanentSpell(spell)) {
            spell->Preload();
        }
    }
    if (const TESRace* actorRace = race) {
        for (std::uint32_t i = 0;; ++i) {
            const SpellData* data = actorRace->actorEffects;
            SpellItem* spell = data ? data->GetSpell(i) : nullptr;
            if (!spell) {
                break;
            }
            if (IsPermanentSpell(spell)) {
                spell->Preload();
            }
        }
    }
    VisitWorn5d5af0();
    if (TESForm* form = BGSDefaultObjectManager::GetDefaultObject(kEveryActorAbility)) {
        SpellItem* spell = dynamic_cast<SpellItem*>(form);
        if (spell && IsPermanentSpell(spell)) {
            spell->Preload();
        }
    }
}
