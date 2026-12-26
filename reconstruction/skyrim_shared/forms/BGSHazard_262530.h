// Source exposure: mixed (the pinned image listing and its RTTI; sibling sources; sibling symbol map; community headers; CrashLogger PDB names and layouts).
// Code origin: declarations only, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the .cpp names the one it holds
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_d_o2.cpp:747 (BGSExplosion::QueueModelsImpl there)
// BGSHazard::QueueModelsImpl: SYMBOLS(fo4-pdb)
// arQueued, aePriority, apParent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSHazard, BGSImpactDataSet: EXE_RTTI
// BGSHazardData, BGSHazard::data, limit, radius, lifetime, imageSpaceRadius, targetInterval, BGSHazardData::flags, spell, light, impactDataSet, sound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpellItem, TESObjectLIGH, BGSSoundDescriptorForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPreloadable, BSAutoQueuedResourceCollection, BSFixedString, QueuedFile, TESBoundObject, TESForm, TESFullName, TESImageSpaceModifiableForm, TESModel, TESQueuedHandles: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bssystem/BSAutoQueuedResourceCollection_262530.h"
#include "../../bssystem/BSQueuedResourceCollection_194880.h"
#include "../world/TES_262530.h"
#include "TESBoundObject_262530.h"

class BGSSoundDescriptorForm;
class SpellItem;
class TESObjectLIGH;

// Partial view: the entries of the set are left out.
class BGSImpactDataSet : public TESForm, public BGSPreloadable
{
};

struct BGSHazardData
{
    std::uint32_t           limit;             // 00
    float                   radius;            // 04
    float                   lifetime;          // 08
    float                   imageSpaceRadius;  // 0C
    float                   targetInterval;    // 10
    std::uint32_t           flags;             // 14
    SpellItem*              spell;             // 18
    TESObjectLIGH*          light;             // 20
    BGSImpactDataSet*       impactDataSet;     // 28
    BGSSoundDescriptorForm* sound;             // 30
};
static_assert(sizeof(BGSHazardData) == 0x38, "BGSHazardData size");

class BGSHazard : public TESBoundObject, public TESFullName, public TESModel, public BGSPreloadable, public TESImageSpaceModifiableForm
{
public:
    void QueueModelsImpl(BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>& arQueued, std::uint32_t aePriority, QueuedFile* apParent) override;  // 04 of BGSPreloadable, compared: 0x262530

    BGSHazardData data;  // 80
};
static_assert(sizeof(BGSHazard) == 0xB8, "BGSHazard size");
static_assert(offsetof(BGSHazard, data) == 0x80, "BGSHazard::data offset");
