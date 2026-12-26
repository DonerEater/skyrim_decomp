// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers, CrashLogger PDB names, Skyrim LE symbol map names and FO3 sibling locations not opened, all through the included GFxSprite_d606c0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; follows the merged GFxSprite_d65ec0.cpp
// GFxSprite_d66820, Functiond66820, SetNoLine_e070c0, ChangeNoLine_e074f0, ResetDrawing_e06ae0: GUESS(low) STANDIN
// a_drawing, a_flag, current: GUESS(low)
// GFxSprite, ShapeDrawing, movieRoot, heap, drawing, get, TakeOver, kFlag_400, flags25e0, MarkChangedByScript_d35d50: declared and labelled in the included GFxSprite_d606c0.h
#pragma once

#include "GFxSprite_d606c0.h"

bool SetNoLine_e070c0(ShapeDrawing* a_drawing);                     // callee at 0xe070c0
void ResetDrawing_e06ae0(ShapeDrawing* a_drawing, bool a_flag);     // callee at 0xe06ae0
void ChangeNoLine_e074f0(ShapeDrawing* a_drawing);                  // callee at 0xe074f0

// The merged GFxSprite view with the one function of this unit.
class GFxSprite_d66820 : public GFxSprite
{
public:
    void Functiond66820();  // compared: 0xd66820
};
