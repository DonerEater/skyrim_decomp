// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; a sibling body of f4_decomp; the pinned image listing).
// Code origin: adapted from the sibling body named below and completed from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions::SetPapyrusVariable: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name of the sibling body with the same steps
// SetPapyrusVarFunctor, SetPapyrusVarFunctor::SetPapyrusVarFunctor, SetPapyrusVarFunctor::~SetPapyrusVarFunctor: EXE_RTTI
// Part383b70, Part383b70::Part383b70, Part383b70::~Part383b70, Part383b70::unk00, g_text1840448, SetPapyrusVarFunctor::vm, SetPapyrusVarFunctor::name, SetPapyrusVarFunctor::unk18, SetPapyrusVarFunctor::value, SetPapyrusVarFunctor::unk28: GUESS(low)
// SetPapyrusVarFunctor::Slot01: GUESS(low); virtual slots declared only for their place in the table
#pragma once

#include "GameFunctions.h"
#include <cstring>
#include "SkyrimVM.h"
#include "../unmapped/support/FreeFunction_549640.h"

// A member destroyed out of line; only its first word is declared.
class Part383b70
{
public:
    Part383b70() : unk00(0) {}
    ~Part383b70();  // compared callee: 0x383b70

    std::uint64_t unk00;  // 00
};

extern const char g_text1840448[];  // the ending of a variable name that is cut off

// Sets one variable of each script it is called with. In the image the class sits in an unnamed namespace.
class SetPapyrusVarFunctor : public BSScript::IForEachScriptObjectFunctor
{
public:
    SetPapyrusVarFunctor(BSScript::IVirtualMachine* a_vm, char* a_name, const char* a_value) :
        vm(a_vm),
        value(a_value),
        unk28(1)
    {
        char* const suffix = std::strstr(a_name, g_text1840448);
        if (suffix) {
            *suffix = 0;
        }
        name.Copy(BSFixedStringCI(a_name));
    }
    ~SetPapyrusVarFunctor() override = default;
    virtual void Slot01();

    BSTSmartPointer<BSScript::IVirtualMachine> vm;     // 08
    BSFixedStringCI                            name;   // 10
    Part383b70                                 unk18;  // 18
    const char*                                value;  // 20
    std::int32_t                               unk28;  // 28
};
static_assert(sizeof(SetPapyrusVarFunctor) == 0x30, "SetPapyrusVarFunctor size");
