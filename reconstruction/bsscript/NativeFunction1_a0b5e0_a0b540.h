// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included header).
// Code origin: another instantiation of the class template in bsscript/NativeFunction1_a0b5e0.h, written for 0xa0b5e0.
// Adapted bodies: the compared body, from its twin 0xa0b5e0 (reconstruction/bsscript/NativeFunction1_a0b5e0.h), whose constructor is adapted from reconstruction/unmapped/support/Function_a0b230.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor: EXE_RTTI; the template argument in the class name
// NativeFunction1_a0b5e0: EXE_RTTI; BSScript::NativeFunction1 with an address suffix
// ReturnOrParameterType_a0b5e0: GUESS(low); declared in the included header
#pragma once

#include "NativeFunction1_a0b5e0.h"

// A native float is a script float.
template <>
struct ReturnOrParameterType_a0b5e0<float>
{
    static constexpr BSScript::TypeInfo::RawType value = BSScript::TypeInfo::kFloat;
};

// A native string argument is a script string.
template <>
struct ReturnOrParameterType_a0b5e0<const BSFixedString&>
{
    static constexpr BSScript::TypeInfo::RawType value = BSScript::TypeInfo::kString;
};

extern template class NativeFunction1_a0b5e0<Actor, float, const BSFixedString&>;  // compared: 0xa0b540
