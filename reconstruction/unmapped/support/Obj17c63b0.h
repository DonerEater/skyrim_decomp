// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// Obj17c63b0: STANDIN GUESS(low); the owner of the static string is unknown.
// g_unk3486850, s_initialText17f0d58: GUESS(low); the string handle and its external source text.
#pragma once

#include "../../bscore/BSFixedString.h"

extern const char s_initialText17f0d58[];

class Obj17c63b0
{
public:
    static BSFixedString g_unk3486850;
};
