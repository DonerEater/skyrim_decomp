// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// Obj17c6370: STANDIN GUESS(low); the owner of the static string is unknown.
// g_unk34868c0, s_initialText17f0e40: GUESS(low); the string handle and its external source text.
#pragma once

#include "../../bscore/BSFixedString.h"

extern const char s_initialText17f0e40[];

class Obj17c6370
{
public:
    static BSFixedString g_unk34868c0;
};
