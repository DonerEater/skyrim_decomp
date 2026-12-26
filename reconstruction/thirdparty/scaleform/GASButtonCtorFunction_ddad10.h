// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing on top of the merged thirdparty/scaleform/ScriptClassSetup.h; no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASButtonCtorFunction: GUESS(medium) STANDIN; the script class is the one whose global name the image uses here; the name follows GASStageCtorFunction, which the CrashLogger PDB names
// ButtonObjectdd63a0, ButtonObjectdd63a0::unk68, ButtonPrototypedd63a0, ButtonPrototypedd63a0::kType, Functiondd8b70: GUESS(low) STANDIN
// a_context, a_prototype, a_constructor: GUESS(low)
#pragma once

#include "ScriptClassSetup.h"

// The function that script code calls to make an object of the class; not defined here (0xdd8b70, which does nothing).
void Functiondd8b70();

class GASButtonCtorFunction : public GASCFunctionObject
{
public:
    // Makes the function object; the class has no functions of its own.
    explicit GASButtonCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, &Functiondd8b70)
    {
    }
    ~GASButtonCtorFunction() override;
};
static_assert(sizeof(GASButtonCtorFunction) == 0x70, "GASButtonCtorFunction size");

// The script object of a button.
class ButtonObjectdd63a0 : public GASObject
{
public:
    ButtonObjectdd63a0(GASStringContext* a_context, GASObject* a_prototype);
    ~ButtonObjectdd63a0() override;

    std::uint64_t unk68;  // 68
};
static_assert(offsetof(ButtonObjectdd63a0, unk68) == 0x68, "unk68 offset");
static_assert(sizeof(ButtonObjectdd63a0) == 0x70, "ButtonObjectdd63a0 size");

// The prototype object of a button.
class ButtonPrototypedd63a0 : public ScriptPrototype<ButtonObjectdd63a0>
{
public:
    static constexpr int kType = 9;

    ButtonPrototypedd63a0(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor);  // callee at 0xdd63a0
    ~ButtonPrototypedd63a0() override;
};
static_assert(sizeof(ButtonPrototypedd63a0) == 0xB0, "ButtonPrototypedd63a0 size");
