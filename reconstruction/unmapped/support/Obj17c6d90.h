// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// Obj17c6d90: STANDIN GUESS(low); the owner of the static string is unknown.
// g_unk3698de0, s_initialText17f0c18: GUESS(low); the string handle and its external source text.
#pragma once

#include "../../bscore/BSFixedString.h"

extern const char s_initialText17f0c18[];

class Obj17c6d90
{
public:
    static BSFixedString g_unk3698de0;
};
