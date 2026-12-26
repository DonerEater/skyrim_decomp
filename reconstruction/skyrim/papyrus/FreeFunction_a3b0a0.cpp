// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing; the declarations follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa3b0a0 Functiona3b0a0
// CI hash: 0xa3b0a0 ?Functiona3b0a0@@YAXPEAVVM@@IPEAVTESLevCharacter@@PEAVTESForm@@I@Z
// 0xa3c230 Functiona3c230
// CI hash: 0xa3c230 ?Functiona3c230@@YAXPEAVVM@@IPEAVTESLevSpell@@PEAVTESForm@@I@Z
// Adapted bodies: Functiona3b0a0 and Functiona3c230, from AddForm (reconstruction/skyrim/papyrus/FreeFunction_a3b920.cpp)
#include "FreeFunction_a3b0a0.h"

// Adds one form to a list that an actor is picked from. The list keeps 16 bits of the level.
void Functiona3b0a0(VM* a_vm, std::uint32_t a_stackId, TESLevCharacter* a_self, TESForm* a_form, std::uint32_t a_level)
{
    if (a_form) {
        const std::uint8_t formType = a_form->formType;
        if (a_self->leveledList.GetCanContainFormsOfType(formType)) {
            a_self->leveledList.AddForm_1ea230(a_self, static_cast<std::uint16_t>(a_level), 1, a_form);
            return;
        }
        WritePapyrusLog(a_form, g_msgBadType19a5f08, a_vm, a_stackId, kSeverityError);
        return;
    }

    a_vm->TraceStack(g_msgNullForm19a5f38, a_stackId, kSeverityError);
}

// Adds one form to a list that a spell is picked from. The list keeps 16 bits of the level.
void Functiona3c230(VM* a_vm, std::uint32_t a_stackId, TESLevSpell* a_self, TESForm* a_form, std::uint32_t a_level)
{
    if (a_form) {
        const std::uint8_t formType = a_form->formType;
        if (a_self->leveledList.GetCanContainFormsOfType(formType)) {
            a_self->leveledList.AddForm_1ea230(a_self, static_cast<std::uint16_t>(a_level), 1, a_form);
            return;
        }
        WritePapyrusLog(a_form, g_msgBadType19a64c8, a_vm, a_stackId, kSeverityError);
        return;
    }

    a_vm->TraceStack(g_msgNullForm19a5f38, a_stackId, kSeverityError);
}
