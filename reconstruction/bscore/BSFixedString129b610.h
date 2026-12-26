// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included header: CommonLibSSE-NG declarations, symbol-map bindings from the pinned image; community headers through the included header).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString129b610: GUESS(low) STANDIN; BSFixedString with the members that BSFixedString.h does not declare
// BSFixedString129b610::BSFixedString129b610, BSFixedString129b610::operator=: CRASHLOGGER_PDB(59818@2026.10.24); BSFixedString there, at 0xeb0f90 and 0xeb1250
// BSFixedString129b610::operator==: GUESS(low); as in bscore/BSFixedString_eb1280.h
// BSFixedString129b610::GetText, BSFixedString129b610::c_str, a_rhs, a_text: GUESS(low)
#pragma once

#include "BSFixedString.h"

// A pooled string handle: equal texts have the same address.
class BSFixedString129b610 : public BSFixedString
{
public:
    BSFixedString129b610(const char* a_text);  // callee at 0xeb0f90

    BSFixedString129b610& operator=(BSFixedString129b610&& a_rhs);  // callee at 0xeb1250
    bool operator==(const char* a_text) const;                      // callee at 0xeb1280

    // The stored text; null when there is none.
    const char* GetText() const { return value; }

    // The text, or the empty text when there is none.
    // literal: OBSERVED; empty string
    const char* c_str() const { return value ? value : ""; }
};
static_assert(sizeof(BSFixedString129b610) == 0x8, "one text pointer");
