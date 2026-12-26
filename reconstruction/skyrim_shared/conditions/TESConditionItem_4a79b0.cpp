// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: the first body follows the merged unmapped/support/FreeFunction_4a7970.cpp (0x4a7970); the second is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4a79b0 TESConditionItem::Function4a79b0
// 0x4a7ac0 TESConditionItem::Function4a7ac0
// CI hash: 0x4a79b0 ?Function4a79b0@TESConditionItem@@QEAAX_N@Z
// CI hash: 0x4a7ac0 ?Function4a7ac0@TESConditionItem@@QEAAXW4OpCode@CONDITION_ITEM_DATA@@@Z
// Adapted bodies: TESConditionItem::Function4a79b0, from Function4a7970 (reconstruction/unmapped/support/FreeFunction_4a7970.cpp).
#include "TESConditionItem_4a79b0.h"

// The flags below the comparison, and the place of the comparison.
constexpr std::int32_t  kLowFlags = 0x1F;
constexpr std::uint32_t kOpCodeShift = 5;

// Sets or clears the package data flag; when it changes, both parameters are cleared.
void TESConditionItem::Function4a79b0(bool a_enabled)
{
    if (a_enabled != data.UsesPackData()) {
        data.flags = a_enabled ? data.flags | CONDITION_ITEM_DATA::kUsePackData : data.flags & ~CONDITION_ITEM_DATA::kUsePackData;
        data.functionData.params[0] = nullptr;
        data.functionData.params[1] = nullptr;
    }
}

// Stores the comparison in the top three bits; a value outside the known six counts as "equal to".
void TESConditionItem::Function4a7ac0(CONDITION_ITEM_DATA::OpCode a_opCode)
{
    if (a_opCode < CONDITION_ITEM_DATA::OpCode::kEqualTo || a_opCode > CONDITION_ITEM_DATA::OpCode::kLessThanOrEqualTo) {
        a_opCode = CONDITION_ITEM_DATA::OpCode::kEqualTo;
    }
    data.flags &= kLowFlags;
    data.flags |= static_cast<std::int32_t>(a_opCode) << kOpCodeShift;
}
