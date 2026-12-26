// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASSelectionCtorFunction: CRASHLOGGER_PDB(59818@2026.10.24)
// GASSelectionCtorFunction::getFocus, GASSelectionCtorFunction::setSelection, GASSelectionCtorFunction::getCaretIndex, GASSelectionCtorFunction::getBeginIndex, GASSelectionCtorFunction::getEndIndex: OBSERVED; the names of native functions in the tables of the image
// Adapted bodies: none.
#pragma once

#include "GFxEditTextCharacter_d89370.h"

// The native functions of the script Selection class that this unit holds.
class GASSelectionCtorFunction
{
public:
    static void getFocus(const GASFnCall& a_call);
    static void setSelection(const GASFnCall& a_call);
    static void getCaretIndex(const GASFnCall& a_call);
    static void getBeginIndex(const GASFnCall& a_call);
    static void getEndIndex(const GASFnCall& a_call);
};
