// Source exposure: mixed (declared types from included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; string buffer, holder and owner types are reused from FreeFunction_1458d80.h.
// SPDX-License-Identifier: CC0-1.0
// Source_1458e60, Slot02, Function1458e60, source: GUESS(low) STANDIN
// Owner_1458d80, Combined_1458d80, Holder_1458d80: declared and labelled in FreeFunction_1458d80.h
#pragma once

#include "FreeFunction_1458d80.h"

struct Source_1458e60
{
    virtual void           Slot00();
    virtual void           Slot01();
    virtual Holder_1458d80 Slot02();
};

Owner_1458d80* Function1458e60(Owner_1458d80* self, const char* str, Source_1458e60* source);
