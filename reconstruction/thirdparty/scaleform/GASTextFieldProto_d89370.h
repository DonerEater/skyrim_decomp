// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASTextFieldProto::setNewTextFormat, GASTextFieldProto::getNewTextFormat, GASTextFieldProto::getCharIndexAtPoint, GASTextFieldProto::getLineOffset, GASTextFieldProto::appendHtml, GASTextFieldProto::copyToClipboard, GASTextFieldProto::cutToClipboard, GASTextFieldProto::pasteFromClipboard: OBSERVED; the names of native functions in the tables of the image
// GASTextFieldProto: GUESS(low) STANDIN
// GASTextFieldProto::kTwipsPerPixel: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "GFxEditTextCharacter_d89370.h"

// The native functions of the script TextField class that this unit holds.
class GASTextFieldProto
{
public:
    static void setNewTextFormat(const GASFnCall& a_call);
    static void getNewTextFormat(const GASFnCall& a_call);
    static void getCharIndexAtPoint(const GASFnCall& a_call);
    static void getLineOffset(const GASFnCall& a_call);
    static void appendHtml(const GASFnCall& a_call);
    static void copyToClipboard(const GASFnCall& a_call);
    static void cutToClipboard(const GASFnCall& a_call);
    static void pasteFromClipboard(const GASFnCall& a_call);

    static constexpr double kTwipsPerPixel = 20.0;
};
