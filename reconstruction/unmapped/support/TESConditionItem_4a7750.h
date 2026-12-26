// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TESConditionItem_4a7750::SetFunction.
// TESConditionItem_4a7750: STANDIN GUESS(low); partial view of TESConditionItem (skyrim_shared/conditions/TESConditionItem.h): what the code uses
// index, SetFunction, SetComparison, UsesGlobal, data, functionData, flags, function, parameters, value, command, mode, number, global: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file the .cpp names
// ConditionItemData_4a7750, FunctionData_4a7750, ScriptFunction_4a7750: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file the .cpp names; an address is added here
// kFunctionBase_4a7750, kLastFunction_4a7750, kFunctionGetDistance_4a7750, kFunctionIsRaining_4a7750, kFunctionGetIsCreature_4a7750, kFunctionGetInCell_4a7750, kFunctionGetIsClass_4a7750, kFunctionGetIsRace_4a7750, kFunctionGetIsSex_4a7750, kFunctionGetInFaction_4a7750, kFunctionGetIsID_4a7750, kFunctionGetAlert_4a7750, kFunctionIsTorchOut_4a7750, kFunctionIsShieldOut_4a7750, kFunctionIsFacingUp_4a7750, kFunctionGetKnockedState_4a7750, kFunctionIsWaiting_4a7750, kFunctionIsIdlePlaying_4a7750, kFunctionGetIsUsedItemType_4a7750, kFunctionGetSceneActive_4a7750, kFunctionIsWeaponOut_4a7750, kFunctionGetInWorldspace_4a7750, kFunctionIsSceneActionComplete_4a7750: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file the .cpp names; respelled, with an address added here
// kFunctionParameterOne_4a7750, kFunctionParameterFlag_4a7750, kItemTypeDefault_4a7750, unk08, unk29, unk00: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

enum ScriptFunction_4a7750
{
    kFunctionBase_4a7750 = 0x1000,
    kLastFunction_4a7750 = 0x12e0,
    kFunctionGetDistance_4a7750 = 0x1001,
    kFunctionIsRaining_4a7750 = 0x103e,
    kFunctionGetIsCreature_4a7750 = 0x1040,
    kFunctionGetInCell_4a7750 = 0x1043,
    kFunctionGetIsClass_4a7750 = 0x1044,
    kFunctionGetIsRace_4a7750 = 0x1045,
    kFunctionGetIsSex_4a7750 = 0x1046,
    kFunctionGetInFaction_4a7750 = 0x1047,
    kFunctionGetIsID_4a7750 = 0x1048,
    kFunctionGetAlert_4a7750 = 0x105b,
    kFunctionIsTorchOut_4a7750 = 0x1066,
    kFunctionIsShieldOut_4a7750 = 0x1067,
    kFunctionIsFacingUp_4a7750 = 0x106a,
    kFunctionGetKnockedState_4a7750 = 0x106b,
    kFunctionIsWaiting_4a7750 = 0x106f,
    kFunctionIsIdlePlaying_4a7750 = 0x1070,
    kFunctionGetIsUsedItemType_4a7750 = 0x10f7,
    kFunctionGetSceneActive_4a7750 = 0x10f8,
    kFunctionIsWeaponOut_4a7750 = 0x1107,
    kFunctionGetInWorldspace_4a7750 = 0x1136,
    kFunctionIsSceneActionComplete_4a7750 = 0x1226,
    kFunctionParameterOne_4a7750 = 0x1265,
    kFunctionParameterFlag_4a7750 = 0x1266,
};

// The default parameter of the used item type function.
constexpr std::uintptr_t kItemTypeDefault_4a7750 = 41;

// What the code uses of FunctionData: function and parameters.
struct FunctionData_4a7750
{
    std::uint16_t function;       // 00
    void*         parameters[2];  // 08
};
static_assert(sizeof(FunctionData_4a7750) == 0x18, "FunctionData_4a7750 size");

// What the code uses of ConditionItemData: functionData and flags; the unknown members only keep the places.
struct ConditionItemData_4a7750
{
    // Tests flag bit 2; guess: the value is then a global.
    bool UsesGlobal() const
    {
        return ((std::uint32_t(flags) >> 2) & 1) != 0;
    }
    // Stores the mode in the top three flag bits and, without flag bit 2, the number.
    void SetComparison(std::uint32_t mode, float number)
    {
        flags = static_cast<std::uint8_t>((flags & 31) | (mode << 5));
        if (!UsesGlobal()) {
            value = number;
        }
    }

    union
    {
        float value;  // 00
        void* global;  // 00
    };
    std::uint64_t       unk08;         // 08
    FunctionData_4a7750 functionData;  // 10
    std::int8_t         flags;         // 28
    std::uint8_t        unk29;         // 29
};
static_assert(sizeof(ConditionItemData_4a7750) == 0x30, "ConditionItemData_4a7750 size");

// Partial view of TESConditionItem: data; the unknown members only keep the places.
struct TESConditionItem_4a7750
{
    // Takes a function number with or without the base, ignores numbers outside the table, clears the function data
    // and sets the number; a few functions also get a default parameter or comparison.
    void SetFunction(int command);

    std::uint64_t            unk00;  // 00
    ConditionItemData_4a7750 data;   // 08
};
