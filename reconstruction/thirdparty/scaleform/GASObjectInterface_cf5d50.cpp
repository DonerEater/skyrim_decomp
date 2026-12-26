// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xcf5d50 GASObjectInterface::GetConstructor
// Adapted bodies: none.
#include "GASObjectInterface_cf5d50.h"

// Read the object's own constructor member and return it as a function reference, or an empty
// reference when the member is missing.
FunctionRef_cf5d50 GASObjectInterface::GetConstructor(StringContext_cf5d50* stringContext)
{
    Value_cf5d50 value;
    if (ReadMember(stringContext, stringContext->context->constructorName, &value)) {
        return value.ToFunction_d0df40(nullptr);
    }
    return FunctionRef_cf5d50();
}
