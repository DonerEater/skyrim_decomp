// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; RemoveRange follows the merged unmapped/support/Array2d6000.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1ba8e0 TESDataHandler_1ba8e0::RemoveForm
// CI hash: 0x1ba8e0 ?RemoveForm@TESDataHandler_1ba8e0@@QEAAXEPEBVTESForm@@@Z
// Adapted bodies: the inline RemoveRange, from the merged Array2d6000 (unmapped/support/Array2d6000.h)
#include "TESDataHandler_1ba8e0.h"

// Takes the form out of the array for its form type; nothing happens when the array does not hold it.
void TESDataHandler_1ba8e0::RemoveForm(std::uint8_t a_formType, const TESForm* a_form)
{
    const std::uint32_t index = formArrays[a_formType].IndexOf(a_form);
    if (index != FormArray1ba8e0::kNotFound) {
        formArrays[a_formType].RemoveRange(index, 1);
    }
}
