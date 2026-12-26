// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the class comes from the included header of the unit for 0xf7d930.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiKeyframeManager_f7dc40: GUESS(low) STANDIN; a view of NiKeyframeManager that adds the second factory
// CreateStreamObject: GUESS(low); named after the matched pair 0xf690c0 / 0xf69440, whose names are guesses too
#pragma once

#include "gamebryo/nimain/NiKeyframeManager_f7d930.h"

class NiKeyframeManager_f7dc40 : public NiKeyframeManager
{
public:
    // Builds an empty manager, like CreateObject; that the stream loader uses this one is a guess.
    static NiObject* CreateStreamObject();  // compared: 0xf7dc40
};
