// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after the merged thirdparty/scaleform/GASAmpMarkerCtorFunction_dc6e90.h; no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASMathCtorFunction: CRASHLOGGER_PDB(59818@2026.10.24); its constructor is the callee here
// MathPrototype: GUESS(low) STANDIN
// a_context, a_prototype, a_constructor: GUESS(low)
#pragma once

#include "ScriptClassSetup.h"

class GASMathCtorFunction : public GASCFunctionObject
{
public:
    explicit GASMathCtorFunction(GASStringContext* a_context);  // callee at 0xdb7490
    ~GASMathCtorFunction() override;
};
static_assert(sizeof(GASMathCtorFunction) == 0x70, "GASMathCtorFunction size");

// The prototype object of Math; it has no functions of its own.
class MathPrototype : public ScriptPrototype<BuiltinObject<0x19>>
{
public:
    MathPrototype(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor) :
        ScriptPrototype(a_context, a_prototype, a_constructor)
    {
    }
    ~MathPrototype() override;
};
static_assert(sizeof(MathPrototype) == 0xA8, "MathPrototype size");
