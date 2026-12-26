// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its twin 0xf909c0 (unmapped/wrappers/FreeFunction_f909c0.cpp); names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CopyValues_817d20, a_dst, a_src: GUESS(low)
// Obj817d40: from Obj817d40.h, labelled there; guess: the same type, because the function at 0x817d40 right behind this one saves the same two values
#pragma once

#include "Obj817d40.h"

// Copies the two values behind the first word; the first word stays as it is.
void CopyValues_817d20(Obj817d40* a_dst, const Obj817d40* a_src);  // compared: 0x817d20
