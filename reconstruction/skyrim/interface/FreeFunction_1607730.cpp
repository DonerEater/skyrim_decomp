// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x1607730 Function1607730
// Adapted bodies: none.
#include "FreeFunction_1607730.h"

// Returns the element the index at 0x80 of the dialog points to, or null when the index is out of range.
UI_element* Function1607730(const UI_Dialog_1607f20* a_dialog)
{
    const std::int32_t index = a_dialog->field80;
    if (index >= 0 && index < a_dialog->elements.size()) {
        return a_dialog->elements[index];
    }
    return nullptr;
}
