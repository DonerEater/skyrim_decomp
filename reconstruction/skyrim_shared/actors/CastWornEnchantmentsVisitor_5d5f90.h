// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; through BSTArray.h, ForEachResult.h and InventoryChanges_5d5f90.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CastWornEnchantmentsVisitor: EXE_RTTI; the image has it in an unnamed namespace
// CastWornEnchantmentsVisitor::Visit, a_entryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot of InventoryChanges::IItemChangeVisitor
// CastWornEnchantmentsVisitor::unk08, CastWornEnchantmentsVisitor::unk10, CastWornEnchantmentsVisitor::unk18: GUESS(low); purposes not known
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "skyrim_shared/inventory/InventoryChanges_5d5f90.h"

class CastWornEnchantmentsVisitor : public InventoryChanges::IItemChangeVisitor
{
public:
    CastWornEnchantmentsVisitor();
    ~CastWornEnchantmentsVisitor() override = default;                           // 00
    BSContainer::ForEachResult Visit(InventoryEntryData* a_entryData) override;  // 01

    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
    BSScrapArray<void*> unk18;  // 18; the element type is not known
};
static_assert(offsetof(CastWornEnchantmentsVisitor, unk18) == 0x18, "CastWornEnchantmentsVisitor::unk18 offset");
static_assert(sizeof(CastWornEnchantmentsVisitor) == 0x38, "CastWornEnchantmentsVisitor size");
