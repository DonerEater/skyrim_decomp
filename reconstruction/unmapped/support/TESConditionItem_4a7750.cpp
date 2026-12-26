// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TESConditionItem_4a7750::SetFunction.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4a7750 TESConditionItem_4a7750::SetFunction
// CI hash: 0x4a7750 ?SetFunction@TESConditionItem_4a7750@@QEAAXH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_c_o2.cpp:105
// Adapted bodies: TESConditionItem_4a7750::SetFunction, from src/f4staging/f4blk_140720000_c_o2.cpp (0x14072c140) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESConditionItem_4a7750.h"

// Takes a function number with or without the base, ignores numbers outside the table, clears the function data
// and sets the number; a few functions also get a default parameter or comparison.
void TESConditionItem_4a7750::SetFunction(int command)
{
    int index = command;
    if (command >= kFunctionBase_4a7750 && command <= kLastFunction_4a7750) {
        index = command - kFunctionBase_4a7750;
    } else if (command >= 0 && command <= kLastFunction_4a7750 - kFunctionBase_4a7750) {
        command += kFunctionBase_4a7750;
    }
    if (index < 0 || index > kLastFunction_4a7750 - kFunctionBase_4a7750) {
        return;
    }
    std::memset(&data.functionData, 0, sizeof(data.functionData));
    data.functionData.function = static_cast<std::uint16_t>(index);
    switch (command) {
    case kFunctionGetDistance_4a7750:
        data.SetComparison(4, 100.0f);
        break;
    case kFunctionGetKnockedState_4a7750:
        data.SetComparison(1, 0.0f);
        break;
    case kFunctionGetIsUsedItemType_4a7750:
        data.functionData.parameters[0] = reinterpret_cast<void*>(kItemTypeDefault_4a7750);
        data.SetComparison(0, 1.0f);
        break;
    case kFunctionParameterOne_4a7750:
        data.functionData.parameters[0] = reinterpret_cast<void*>(1);
        data.SetComparison(0, 1.0f);
        break;
    case kFunctionParameterFlag_4a7750:
        data.functionData.parameters[0] = reinterpret_cast<void*>(0x10000);
        data.SetComparison(0, 1.0f);
        break;
    case kFunctionIsRaining_4a7750:
    case kFunctionGetIsCreature_4a7750:
    case kFunctionGetInCell_4a7750:
    case kFunctionGetIsClass_4a7750:
    case kFunctionGetIsRace_4a7750:
    case kFunctionGetIsSex_4a7750:
    case kFunctionGetInFaction_4a7750:
    case kFunctionGetIsID_4a7750:
    case kFunctionGetAlert_4a7750:
    case kFunctionIsTorchOut_4a7750:
    case kFunctionIsShieldOut_4a7750:
    case kFunctionIsFacingUp_4a7750:
    case kFunctionIsWaiting_4a7750:
    case kFunctionIsIdlePlaying_4a7750:
    case kFunctionGetSceneActive_4a7750:
    case kFunctionIsWeaponOut_4a7750:
    case kFunctionGetInWorldspace_4a7750:
    case kFunctionIsSceneActionComplete_4a7750:
        data.SetComparison(0, 1.0f);
        break;
    }
}
