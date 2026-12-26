// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_b_f4.cpp:7
// BGSImpactManager, ImpactDebugDataManager, Disable, DebugDataAlloc, DebugDataSize, DebugDataLock, uiTrackerIndex, eCurrentLogLevel, bDebugEnabled, bDataChanged: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ImpactDebugDataManager::Add: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSMaterialType, TESForm, materialName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImpactDebugData, name00, name10, name18, GetEntry, a_index, a_form1, a_material, a_form3, a_form4, a_logLevel: GUESS(low)
// unk14, kDebugDataContext: GUESS(low) STANDIN
// SpinLock6437f0, BSTArrayHeapAllocator, ScopedCtx_147420: declared in skyrim_shared/world/SpinLock6437f0.h, bscore/BSTArray.h and leaves/ScopedCtx_147420.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../leaves/ScopedCtx_147420.h"
#include "SpinLock6437f0.h"

class BGSMaterialType;
class TESForm;

// Stands for the class of that name in skyrim_shared/forms/BGSImpactManager_661bd0.h; the two headers do not go together.
namespace BGSImpactManager
{
// The names that belong to one impact.
struct ImpactDebugData
{
    const char* name00;        // 00
    const char* materialName;  // 08
    const char* name10;        // 10
    const char* name18;        // 18
};
static_assert(sizeof(ImpactDebugData) == 0x20, "ImpactDebugData size");

// Collects data about impacts while debugging is on.
class ImpactDebugDataManager
{
public:
    // Notes the names of what took part in an impact; the oldest entry gives way when the list is full.
    void Add(TESForm* a_form1, BGSMaterialType* a_material, TESForm* a_form3, TESForm* a_form4, std::int32_t a_logLevel);  // compared: 0x6439b0

    void Disable();

private:
    ImpactDebugData& GetEntry(std::uint32_t a_index) { return static_cast<ImpactDebugData*>(DebugDataAlloc.data)[a_index]; }

    BSTArrayHeapAllocator DebugDataAlloc;    // 00
    std::uint32_t         DebugDataSize;     // 10
    std::uint32_t         unk14;             // 14
    SpinLock6437f0        DebugDataLock;     // 18
    std::uint32_t         uiTrackerIndex;    // 20
    std::int32_t          eCurrentLogLevel;  // 24
    bool                  bDebugEnabled;     // 28
    bool                  bDataChanged;      // 29
};
}
