// Source exposure: mixed (CrashLogger PDB names and community declarations, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASCFunctionObject, GASStringContext: from the included header, labelled there
// ScriptFunction_dcfbe0, a_context: GUESS(low)
#pragma once

#include "GASPrototypeBase.h"

// A constructor function of the script library that is made without a native function.
class ScriptFunction_dcfbe0 : public GASCFunctionObject
{
public:
    explicit ScriptFunction_dcfbe0(GASStringContext* a_context);  // compared: 0xdcfbe0
    ~ScriptFunction_dcfbe0() override;
};
