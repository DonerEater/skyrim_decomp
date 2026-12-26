// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: written from the pinned image listing; the class follows BitmapFilterPrototype of thirdparty/scaleform/GASBitmapFilterCtorFunction_dddd70.h (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0); its base classes are the merged ones of thirdparty/scaleform/FilterClassSetup.h. No Scaleform SDK source was used.
// SPDX-License-Identifier: CC0-1.0
// BitmapFilterPrototype: GUESS(medium) STANDIN; the prototype of the class that the merged filter classes start from
// BitmapFilterPrototype::BitmapFilterPrototype, a_context, a_prototype, a_constructor: GUESS(low)
// Adapted bodies: BitmapFilterPrototype::BitmapFilterPrototype from thirdparty/scaleform/GASBitmapFilterCtorFunction_dddd70.h (pull request 4577 at 5a0fb00bf7, same contributor, CC0-1.0).
#pragma once

#include "FilterClassSetup.h"

// The prototype object of the common filter class; it has no functions of its own.
class BitmapFilterPrototype : public ScriptPrototype<FilterObject<kBitmapFilterType>>
{
public:
    BitmapFilterPrototype(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor);  // compared: 0xddd5d0
    ~BitmapFilterPrototype() override;
};
static_assert(sizeof(BitmapFilterPrototype) == 0x148, "BitmapFilterPrototype size");
