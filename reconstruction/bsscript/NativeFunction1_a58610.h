// Source exposure: mixed (community declarations; run-time type names of the pinned image; the pinned image listing and its RTTI; declarations of reconstruction/bsscript/NativeFunction1_a18d10.h and reconstruction/bsscript/NativeFunctionBase.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0xa18d10 (reconstruction/bsscript/NativeFunction1_a18d10.cpp).
// TESForm, TESObjectREFR: EXE_RTTI
// NativeFunction1: EXE_RTTI
// NativeFunctionBase, Variable, IVirtualMachine, StackFrame, MarshallAndDispatch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bsscript/NativeFunctionBase.h, labelled there
// Adapted bodies: the compared function; adapted from this project's reconstruction of 0xa18d10 (reconstruction/bsscript/NativeFunction1_a18d10.cpp).
#pragma once

#include "NativeFunction1_a18d10.h"

class TESForm;
class TESObjectREFR;

namespace BSScript
{
    // Instantiated once, in the matching .cpp, so that no other file makes its own copy.
    extern template class NativeFunction1<TESObjectREFR, std::uint32_t, TESForm*>;
}
