// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling symbol-file names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the class comes from the included header of the unit for 0xff1900.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBound_ff1a70: GUESS(low) STANDIN; a view of BSBound that adds the second factory
// CreateStreamObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440, whose names are guesses too
#pragma once

#include "gamebryo/nimain/BSBound_ff1900.h"

class BSBound_ff1a70 : public BSBound
{
public:
    // Builds an empty bound, like CreateObject; that the stream loader uses this one is a guess.
    static BSBound* CreateStreamObject();  // compared: 0xff1a70
};
