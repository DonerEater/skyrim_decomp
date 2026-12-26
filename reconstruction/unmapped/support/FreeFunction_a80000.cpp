// Source exposure: mixed (community library source: JsonCpp 9cb88d2c, MIT; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing, following JsonCpp Value::append.
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xa80000 Functiona80000
// CI hash: 0xa80000 ?Functiona80000@@YAAEAUValuea80000@@PEAU1@AEBU1@@Z
// Adapted bodies: none.
#include "FreeFunction_a80000.h"

// Appends a copy of a_value at the end of an array value and returns the new slot.
Valuea80000& Functiona80000(Valuea80000* a_this, const Valuea80000& a_value)
{
    return (*a_this)[a_this->Size()] = a_value;
}
