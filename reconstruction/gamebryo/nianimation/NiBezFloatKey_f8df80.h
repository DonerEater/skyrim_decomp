// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; the sibling decompilation; through the key headers, symbol-file names and community headers).
// Code origin: adapted from the sibling's insertion of another kind of key, named in the .cpp; the key type, the sizes and the calls are read from the pinned image.
// NiBezFloatKey_f8d9f0::Insert: SYMBOLS(tesv-2013-map); declared in NiBezFloatKey_f8d9f0.h
// NiInterpScalar: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only the function that is used
// NiInterpScalar::AdjustBezier: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name only, the callee is at 0xf98b20
// lastValue, lastTime, lastOut, nextValue, nextTime, nextIn, currentIn, currentOut: GUESS(low)
#pragma once

#include "../../unmapped/support/FreeFunction_f60810.h"
#include "NiAnimationKey.h"
#include "NiBezFloatKey_f8d9f0.h"

// Interpolation between two keys with one number each.
class NiInterpScalar
{
public:
    // Works out the tangents after a key is put between two others.
    static void AdjustBezier(float lastValue, float lastTime, float& lastOut, float nextValue, float nextTime,
        float& nextIn, float time, float value, float& currentIn, float& currentOut);  // callee at 0xf98b20
};
