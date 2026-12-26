// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: the first body follows the merged unmapped/support/FreeFunction_4a7970.cpp (0x4a7970); the second is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESConditionItem, CONDITION_ITEM_DATA, FUNCTION_DATA, next, data, comparisonValue, runOnRef, dataID, functionData, function, params, flags, object: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OpCode, kEqualTo, kNotEqualTo, kGreaterThan, kGreaterThanOrEqualTo, kLessThan, kLessThanOrEqualTo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESConditionItem::Function4a79b0, TESConditionItem::Function4a7ac0, a_enabled, a_opCode, unk02, unk04, CONDITION_ITEM_DATA::kUsePackData, CONDITION_ITEM_DATA::UsesPackData, kLowFlags, kOpCodeShift: GUESS(low); the flag and field meanings follow the bit-fields that CommonLibSSE-NG declares
#pragma once

#include <cstddef>
#include <cstdint>

struct FUNCTION_DATA
{
    std::uint16_t function;   // 00
    std::uint16_t unk02;      // 02
    std::uint32_t unk04;      // 04
    void*         params[2];  // 08
};

struct CONDITION_ITEM_DATA
{
    enum class OpCode : std::int32_t
    {
        kEqualTo,
        kNotEqualTo,
        kGreaterThan,
        kGreaterThanOrEqualTo,
        kLessThan,
        kLessThanOrEqualTo
    };

    // The flag that says the parameters come from package data.
    static constexpr std::int32_t kUsePackData = 1 << 3;

    // Whether that flag is set.
    bool UsesPackData() const { return (flags & kUsePackData) != 0; }

    void*         comparisonValue;  // 00
    std::uint32_t runOnRef;         // 08
    std::uint32_t dataID;           // 0C
    FUNCTION_DATA functionData;     // 10
    std::int8_t   flags;            // 28, five flags and the comparison in the top three bits
    std::uint8_t  object;           // 29
};

// The merged TESConditionItem headers declare the same layout without these two functions.
class TESConditionItem
{
public:
    void Function4a79b0(bool a_enabled);                        // compared: 0x4a79b0
    void Function4a7ac0(CONDITION_ITEM_DATA::OpCode a_opCode);  // compared: 0x4a7ac0

    TESConditionItem*   next;  // 00
    CONDITION_ITEM_DATA data;  // 08
};
static_assert(offsetof(TESConditionItem, data.functionData.params) == 0x20, "params offset");
static_assert(offsetof(TESConditionItem, data.flags) == 0x30, "flags offset");
static_assert(sizeof(TESConditionItem) == 0x38, "TESConditionItem size");
