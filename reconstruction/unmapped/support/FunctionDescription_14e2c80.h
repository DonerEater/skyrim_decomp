// Source exposure: mixed (this project's unit for 0x14d6740; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// VariableDescriptions_14e2c80, NameText_14e2c80, FunctionDescription_14e2c80: GUESS(low) STANDIN
// entries, unk08, name, objectName, stateName, returnType, variables, unk30, userFlags, docString: GUESS(low)
// BSFixedString, BSScript, TypeInfo, kNone, GetEmptyVarName: from the included headers, labelled there
#pragma once

#include "bsscript/NativeFunctionBase.h"
#include "unmapped/support/BSScript__NF_util__NativeFunctionBase_14a9b10.h"

#include <cstdint>

// The described variables of a function.
class VariableDescriptions_14e2c80
{
public:
    VariableDescriptions_14e2c80();   // callee at 0x14dcfd0
    ~VariableDescriptions_14e2c80();  // callee at 0x14dd0d0

    void*         entries;  // 00
    std::uint64_t unk08;    // 08
};

// A name that is never null.
class NameText_14e2c80 : public BSFixedString
{
public:
    NameText_14e2c80() : BSFixedString(GetEmptyVarName()) {}
};

// guess: what a script function says about itself; the names follow the merged NativeFunctionBase.
struct FunctionDescription_14e2c80
{
    FunctionDescription_14e2c80();  // compared: 0x14e2c80

    NameText_14e2c80             name;        // 00
    NameText_14e2c80             objectName;  // 08
    NameText_14e2c80             stateName;   // 10
    BSScript::TypeInfo           returnType;  // 18
    VariableDescriptions_14e2c80 variables;   // 20
    bool                         unk30;       // 30
    std::uint32_t                userFlags;   // 34
    BSFixedString                docString;   // 38
};
