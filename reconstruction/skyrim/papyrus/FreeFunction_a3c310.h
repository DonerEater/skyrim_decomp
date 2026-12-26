// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: written from the pinned image listing, on the declarations of the included headers; a twin of 0xa3b180 (skyrim/papyrus/FreeFunction_a3b180.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESLevSpell: EXE_RTTI; the template argument in the table names of the registered functions
// TESForm, VM, NativeFunction0_a2ebd0, NativeFunction2_a3b180, Data_19a2500, Data_19a2530: declared and labelled in FreeFunction_a2ebd0.h and FreeFunction_a3b180.h
// RegisterLeveledSpellNatives, Functiona3c230, a_vm, a_stackId, a_self, a_form, a_level: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_a3b180.h"

class TESLevSpell;

// The callback that adds a form to a leveled spell list.
void Functiona3c230(VM* a_vm, std::uint32_t a_stackId, TESLevSpell* a_self, TESForm* a_form, std::uint32_t a_level);

// Gives the script machine the two native functions of the leveled spell script class.
void RegisterLeveledSpellNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa3c310
