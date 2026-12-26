// Source exposure: mixed (community declarations and CrashLogger PDB names through the included gamebryo/nianimation/BShkbAnimationGraph_bd2ff0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSEntryPointPerkEntry_38dec0, BGSEntryPointPerkEntry_38dec0::SetGraphVariableFunction, GraphVariableData_38dec0, GraphVariableData_38dec0::GetType, GraphVariableData_38dec0::GetVariableName, variable, EmptyName, GraphVariableName, g_graphVariableArgCount_209a204, kSetGraphVariableFunction, kGraphVariableData: GUESS(low) STANDIN; the owner of a static entry point function and a view of the function data it reads
// a_target, a_function, a_numArgs, a_args, a_data, a_text: GUESS(low)
// BShkbAnimationGraph, BShkbAnimationGraph::SetGraphVariableBool, BSFixedString: from the included gamebryo/nianimation/BShkbAnimationGraph_bd2ff0.h and bscore/BSFixedString.h, labelled there
#pragma once

#include <cstdint>

#include "gamebryo/nianimation/BShkbAnimationGraph_bd2ff0.h"

// A function data entry that holds the name of a graph variable.
class GraphVariableData_38dec0
{
public:
    virtual ~GraphVariableData_38dec0();       // 00
    virtual std::uint32_t GetType() const;     // 01

    // literal: OBSERVED; empty string
    const char* GetVariableName() const { return variable.value ? variable.value : ""; }

    BSFixedString variable;  // 08
};
static_assert(sizeof(GraphVariableData_38dec0) == 0x10, "GraphVariableData_38dec0 size");

constexpr std::uint32_t kSetGraphVariableFunction = 5;
constexpr std::uint32_t kGraphVariableData = 6;
extern std::uint32_t g_graphVariableArgCount_209a204;

struct BGSEntryPointPerkEntry_38dec0
{
    static void SetGraphVariableFunction(void* a_target, std::uint32_t a_function, std::uint8_t a_numArgs, BShkbAnimationGraph** a_args, GraphVariableData_38dec0* a_data);  // compared: 0x38dec0
};
