// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// Obj174c900: STANDIN GUESS(low); the owner of the static string is unknown.
// g_unk31e0668, s_initialText17f0c38: GUESS(low); the string handle and its external source text.
#pragma once

#include "../../bscore/BSFixedString.h"

extern const char s_initialText17f0c38[];

class Obj174c900
{
public:
    static BSFixedString g_unk31e0668;
};
