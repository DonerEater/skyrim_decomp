// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetEmptyString, NonNullFixedString, a_text: GUESS(low)
#pragma once

#include "bssystem/NiStream_ee3980.h"

// The string without characters that stands in for a missing name.
const BSFixedString& GetEmptyString();  // callee at 0x17eed0

// A string that is never null: a missing text gives the empty string.
class NonNullFixedString : public BSFixedString
{
public:
    explicit NonNullFixedString(const char* a_text) : BSFixedString(a_text)
    {
        if (!a_text) {
            Copy(GetEmptyString());
        }
    }
};
