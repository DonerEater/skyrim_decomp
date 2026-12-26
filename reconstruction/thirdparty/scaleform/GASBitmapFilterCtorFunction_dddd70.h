// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing after the merged thirdparty/scaleform/FilterClassSetup.h and GASDropShadowFilterCtorFunction_ddf870.h; no Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// GASBitmapFilterCtorFunction, BitmapFilterPrototype: GUESS(medium) STANDIN; the class is the one that the merged filter classes start from
// a_context, a_prototype, a_constructor, a_globalContext, context, constructor, prototype: GUESS(low)
#pragma once

#include "FilterClassSetup.h"

// The constructor function of the common filter class; it has no function that makes objects.
class GASBitmapFilterCtorFunction : public GASCFunctionObject
{
public:
    explicit GASBitmapFilterCtorFunction(GASStringContext* a_context) :
        GASCFunctionObject(a_context, nullptr)
    {
    }
    ~GASBitmapFilterCtorFunction() override;
};

// The prototype object of the common filter class; it has no functions of its own.
class BitmapFilterPrototype : public ScriptPrototype<FilterObject<kBitmapFilterType>>
{
public:
    BitmapFilterPrototype(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor) :
        ScriptPrototype(a_context, a_prototype, a_constructor)
    {
    }
    ~BitmapFilterPrototype() override;
};
static_assert(sizeof(BitmapFilterPrototype) == 0x148, "BitmapFilterPrototype size");
