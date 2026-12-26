// Source exposure: mixed (names and declarations from the sibling decompilation; skyrim_shared/forms/TESForm.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function91c6f0.
// TESForm, TESForm::IsTemporaryFormID, TESForm::formType, FormType: from skyrim_shared/forms/TESForm.h, labelled there
// Function91c6f0: GUESS(low); the name is chosen here, the body is adapted
// a_owner, g_unk219e588, Function63f540, Function63f650, kFormType2E, a_slot, a_form, previous: GUESS(low); names chosen here: names with an address, unk and Unk_ names say the place, the others the use
#pragma once

#include "../../skyrim_shared/forms/TESForm.h"

#include <cstddef>
#include <cstdint>

// The form type that the code looks for in both forms it tests.
constexpr FormType kFormType2E = static_cast<FormType>(0x2E);

// declared only, rva: 0x219e588
extern void* g_unk219e588;

void Function63f540(void* a_owner, void* a_form);  // callee at 0x63f540
void Function63f650(void* a_owner, void* a_form);  // callee at 0x63f650

// When the new form differs from the held one, stores it, passing a new temporary form of type 0x2E to Function63f540 first and a replaced one to Function63f650 after; returns the slot.
TESForm** Function91c6f0(TESForm** a_slot, TESForm* a_form);
