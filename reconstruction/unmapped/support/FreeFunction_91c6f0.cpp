// Source exposure: mixed (names and declarations from the sibling decompilation; skyrim_shared/forms/TESForm.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function91c6f0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x91c6f0 Function91c6f0
// CI hash: 0x91c6f0 ?Function91c6f0@@YAPEAPEAVTESForm@@PEAPEAV1@PEAV1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_7_o2.cpp:211
// Adapted bodies: Function91c6f0, from src/f4staging/f4blk_140d10000_7_o2.cpp (0x140d17730) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_91c6f0.h"

// When the new form differs from the held one, stores it, passing a new temporary form of type 0x2E to Function63f540 first and a replaced one to Function63f650 after; returns the slot.
TESForm** Function91c6f0(TESForm** a_slot, TESForm* a_form)
{
    TESForm* previous = *a_slot;
    if (a_form != previous) {
        if (a_form != nullptr && a_form->IsTemporaryFormID() && a_form->formType == kFormType2E) {
            Function63f540(g_unk219e588, a_form);
        }
        *a_slot = a_form;
        if (previous != nullptr && previous->IsTemporaryFormID() && previous->formType == kFormType2E) {
            Function63f650(g_unk219e588, previous);
        }
    }
    return a_slot;
}
