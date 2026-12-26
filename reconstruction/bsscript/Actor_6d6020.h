// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; sibling sources; sibling symbol map; the pinned image listing; the sources of the included headers).
// Code origin: adapted from f4blk_140e10000_2_o2.cpp:1129 and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::CastPermanentMagic (f4blk_140e10000_2_o2.cpp:1129).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_2_o2.cpp:1129
// MagicSystem::SpellType, kAddiction, MagicCaster, ExtraAliasInstanceArray, BGSBaseAlias, BSContainer::ForEachResult, kStop, kContinue, a_item: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// spells: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraAliasInstanceArray::ForEachAlias: SYMBOLS(tesv-2013-map); the name the merged unit skyrim_shared/extradata/ExtraAliasInstanceArray_187920.h gives the callee
// CastAliasSpellVisitor: EXE_RTTI
// Actor::CastPermanentMagic, abActorBase, abEvery, CastPermanentMagicFunctor, rCaster, pDesiredTarget, ucSingleInclusion, ucSingleExclusion, spellFunc, castPermanentMagic, visitor, spellCount, raceSpellCount, aliases, form, spell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AliasFunctor, AliasFunctor::~AliasFunctor, AliasFunctor::Visit, CastAliasSpellVisitor::Visit, CastPermanentMagicFunctor::Function5cfde0, MagicCaster::Function5ca480, a_functor, a_alias, a_primary, abReset, abRace, bPrimary, bFlag1, bFlag2, caster, actorBase, kNoSpellType: GUESS(low)
// MagicItem, SpellItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/actors/Actor_785fe0.h"
#include "../skyrim_shared/actors/TESNPC_675e50.h"
#include "../skyrim_shared/actors/TESRace_3c5690.h"
#include "../skyrim_shared/forms/BGSDefaultObjectManager_6a4840.h"

class BGSBaseAlias;

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

namespace MagicSystem
{
    enum class SpellType
    {
        kAddiction = 10
    };
}

// Receives the aliases of a reference one by one.
class AliasFunctor
{
public:
    virtual ~AliasFunctor() {}                                                    // 00
    virtual BSContainer::ForEachResult Visit(const BGSBaseAlias* a_alias) = 0;  // 01
};

// The aliases a reference fills. Partial view: the base BSExtraData and the members are left out.
class ExtraAliasInstanceArray
{
public:
    void ForEachAlias(AliasFunctor& a_functor);  // callee at 0x187920
};

// Partial view: its own functions and members are left out.
class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
};

// Partial view: the bases after the first one are left out.
class SpellItem : public MagicItem
{
};

// Casts the lasting spells it is given with one caster on one actor.
struct CastPermanentMagicFunctor
{
    BSContainer::ForEachResult Function5cfde0(MagicItem* a_item);  // callee at 0x5cfde0

    MagicCaster*   rCaster;            // 00
    TESObjectREFR* pDesiredTarget;     // 08
    std::uint8_t   ucSingleInclusion;  // 10, guess: the only spell type cast
    std::uint8_t   ucSingleExclusion;  // 11, guess: a spell type left out
    bool           bPrimary : 1;       // 12, bit 0
    bool           bFlag1 : 1;         // 12, bit 1
    bool           bFlag2 : 1;         // 12, bit 2
};
static_assert(sizeof(CastPermanentMagicFunctor) == 0x18, "CastPermanentMagicFunctor size");

namespace
{
    // Hands the spells of an alias to the functor.
    class CastAliasSpellVisitor : public AliasFunctor
    {
    public:
        // Keeps the functor.
        explicit CastAliasSpellVisitor(CastPermanentMagicFunctor& a_functor) : spellFunc(&a_functor) {}

        BSContainer::ForEachResult Visit(const BGSBaseAlias* a_alias) override;  // 01

        CastPermanentMagicFunctor* spellFunc;  // 08
    };
}

class MagicCaster
{
public:
    void Function5ca480(MagicItem* a_item, bool a_primary);  // callee at 0x5ca480
};
