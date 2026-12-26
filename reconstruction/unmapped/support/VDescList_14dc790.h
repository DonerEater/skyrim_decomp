// Source exposure: mixed (this project's unit for 0x14aa440; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// VariableDescription_14dc790, InvalidVariable_14dc790, VDescList_14dc790: GUESS(low) STANDIN
// name, type, GetEntry, a_index, entries, unk08, count, Shared, entry, shared: GUESS(low)
// BSFixedString, GetEmptyVarName: from the included headers, labelled there
#pragma once

#include "bsscript/NativeFunctionBase.h"
#include "unmapped/support/BSScript__NF_util__NativeFunctionBase_14a9b10.h"

#include <cstdint>

// The name and the type of a variable. The merged VDescEntry_14dd0d0 is the same record, but its constructor is a function of its own there.
struct VariableDescription_14dc790
{
    VariableDescription_14dc790() : name(GetEmptyVarName()), type(0) {}

    BSFixedString name;  // 00
    std::uint64_t type;  // 08; a BSScript::TypeInfo as one number
};

// The entry that stands for every index past the described variables. The merged InvalidEntry_14dd0d0 is the same type.
struct InvalidVariable_14dc790
{
    InvalidVariable_14dc790() {}

    VariableDescription_14dc790 entry;  // 00
};

// The described variables of a function.
class VDescList_14dc790
{
public:
    // The entry of a variable; past the described ones a shared entry without name and type.
    const VariableDescription_14dc790& GetEntry(std::uint32_t a_index) const;  // compared: 0x14dc790

    VariableDescription_14dc790* entries;  // 00
    std::uint16_t                unk08;    // 08
    std::uint16_t                count;    // 0A
};
