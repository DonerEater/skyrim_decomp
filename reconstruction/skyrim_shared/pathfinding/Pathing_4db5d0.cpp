// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4db5d0 Pathing::Function4db5d0
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_4db5d0.h"

namespace
{
    // The value of FormType::Cell in CommonLibSSE-NG.
    constexpr FormType kCellForm = static_cast<FormType>(0x3C);
}

// Makes the pathing space for a form id that names either a cell or a world space.
void Pathing::Function4db5d0(std::uint32_t a_formID, BSTSmartPointer<PathingSpace>& a_spaceOut)
{
    TESWorldSpace* worldSpace = nullptr;
    TESObjectCELL* cell = nullptr;
    TESForm* form = LookupFormByID(a_formID);
    // NOTE: original: the form is used without a check that the lookup found one
    if (form->formType == kCellForm) {
        cell = static_cast<TESObjectCELL*>(form);
    } else {
        worldSpace = static_cast<TESWorldSpace*>(form);
    }
    a_spaceOut = new PathingSpace(worldSpace, cell);
}
