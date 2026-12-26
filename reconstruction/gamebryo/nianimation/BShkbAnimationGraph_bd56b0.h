// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkbAnimationGraph_bd56b0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BShkbAnimationGraph itself, with the address added, because the merged class lacks this function
// GetGraphVariableFloat: GUESS(medium); after the merged neighbour GetGraphVariableBool (0xbd5830); CrashLogger's PDB has the name at 0xbd3420, another address
// a_variableName, a_out: GUESS(low); as in the merged BShkbAnimationGraph_bd5830.h
// variableSet, index, found: GUESS(low); locals of the compared function
#pragma once

#include "BShkbAnimationGraph_bd5830.h"

#include <cstdint>

// The animation graph, with the function that reads a number with a fraction.
class BShkbAnimationGraph_bd56b0 : public BShkbAnimationGraph
{
public:
    bool GetGraphVariableFloat(const BSFixedString& a_variableName, float& a_out) const;  // compared: 0xbd56b0
};
