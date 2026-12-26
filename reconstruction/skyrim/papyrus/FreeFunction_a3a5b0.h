// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing, on the declarations of FreeFunction_a1b7d0.h, FreeFunction_a1e640.h and FreeFunction_a33140.h.
// Adapted bodies: none here; the constructors come from the included headers, which name their models
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESImageSpaceModifier: EXE_RTTI; the template argument in the table names of the registered functions
// papyrus::ImageSpaceModifier::PopTo: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// papyrus, papyrus::ImageSpaceModifier: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only one registered callback is declared; declared again because the merged unmapped/support/Obja3a550.h declares it as a member function, whose address cannot be registered
// kImageSpaceModifierTypeId_a3a5b0, Functiona3a580: GUESS(low)
// NativeType_a1b7d0, FormType_a1b7d0, NativeFunction0_a1b7d0, NativeFunction1_a1b7d0, NativeFunction2_a33140, VM: declared and labelled in the headers named above
// RegisterImageSpaceModifierNatives, Data_199ce90, Data_19a5d50, Data_19a5d60, Data_18a6498, Data_19a5d68, a_vm, a_stackId, a_self, a_next, a_strength: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_a1e640.h"
#include "FreeFunction_a33140.h"

class TESImageSpaceModifier;

// The script type id of image space modifiers.
constexpr VMTypeID kImageSpaceModifierTypeId_a3a5b0 = 0x5A;

template <>
struct NativeType_a1b7d0<TESImageSpaceModifier*> : FormType_a1b7d0<kImageSpaceModifierTypeId_a3a5b0>
{
};

namespace papyrus
{
    class ImageSpaceModifier
    {
    public:
        static void PopTo(VM* a_vm, std::uint32_t a_stackId, TESImageSpaceModifier* a_self, TESImageSpaceModifier* a_next, float a_strength);  // 0xa3a550
    };
}

// The callback of the fourth function.
void Functiona3a580(VM* a_vm, std::uint32_t a_stackId, TESImageSpaceModifier* a_self);

extern const char Data_199ce90[];  // the name scripts call the first function by
extern const char Data_19a5d50[];  // the name scripts call the second function by
extern const char Data_19a5d60[];  // the name scripts call the third function by
extern const char Data_18a6498[];  // the name scripts call the fourth function by
extern const char Data_19a5d68[];  // the name scripts call the fifth function by

// Gives the script machine the five native functions of the image space modifier script class.
void RegisterImageSpaceModifierNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa3a5b0
