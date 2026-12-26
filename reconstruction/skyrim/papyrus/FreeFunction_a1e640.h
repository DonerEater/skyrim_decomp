// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing, on the declarations of FreeFunction_a1b7d0.h; the description of floating-point values follows skyrim/papyrus/FreeFunction_a62a00.h (pull request 4634 at 25741b858b, same contributor, MIT).
// Adapted bodies: NativeType_a1b7d0::Find for floating-point values, after the unit named above
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSoundCategory: EXE_RTTI; the template argument in the table names of the registered functions
// Functiona1e4a0, Functiona1e4e0, Functiona1e520, Functiona1e560, Functiona1e5a0, Functiona1e5e0: GUESS(low); declared again because the merged units (unmapped/support/Obja1e4a0.h and its neighbours) declare them as member functions, whose address cannot be registered
// NativeType_a1b7d0, NativeType_a1b7d0::Find, NativeType_a1b7d0::Source, TypeInfo_a1b7d0, NativeFunction0_a1b7d0, NativeFunction1_a1b7d0, VM: declared and labelled in FreeFunction_a1b7d0.h
// RegisterSoundCategoryNatives, Data_18a9e84, Data_199d108, Data_199d110, Data_199d118, Data_199d120, Data_199d130, a_vm, a_stackId, a_self, a_arg0: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_a1b7d0.h"

class BGSSoundCategory;

template <>
struct NativeType_a1b7d0<float>
{
    using Source = BSScript::IVirtualMachine;

    // A floating-point number.
    static TypeInfo_a1b7d0 Find(Source*) { return TypeInfo_a1b7d0(BSScript::TypeInfo::kFloat); }
};

// The six callbacks as the script machine calls them.
void Functiona1e4a0(VM* a_vm, std::uint32_t a_stackId, BGSSoundCategory* a_self);
void Functiona1e4e0(VM* a_vm, std::uint32_t a_stackId, BGSSoundCategory* a_self);
void Functiona1e520(VM* a_vm, std::uint32_t a_stackId, BGSSoundCategory* a_self);
void Functiona1e560(VM* a_vm, std::uint32_t a_stackId, BGSSoundCategory* a_self);
void Functiona1e5a0(VM* a_vm, std::uint32_t a_stackId, BGSSoundCategory* a_self, float a_arg0);
void Functiona1e5e0(VM* a_vm, std::uint32_t a_stackId, BGSSoundCategory* a_self, float a_arg0);

extern const char Data_18a9e84[];  // the name scripts call the first function by
extern const char Data_199d108[];  // the name scripts call the second function by
extern const char Data_199d110[];  // the name scripts call the third function by
extern const char Data_199d118[];  // the name scripts call the fourth function by
extern const char Data_199d120[];  // the name scripts call the fifth function by
extern const char Data_199d130[];  // the name scripts call the sixth function by

// Gives the script machine the six native functions of the sound category script class.
void RegisterSoundCategoryNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa1e640
