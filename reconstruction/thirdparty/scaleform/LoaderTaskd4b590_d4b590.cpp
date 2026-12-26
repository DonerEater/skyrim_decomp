// Source exposure: mixed (CommonLibSSE-NG declarations; the merged GFxSpriteDef_d5a700.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd4b590 LoaderTaskd4b590::Functiond4b590
// 0xd4b5b0 LoaderTaskd4b5b0::Functiond4b5b0
// Adapted bodies: none
#include "LoaderTaskd4b590_d4b590.h"

// Tells whether the number is 1, presumably that the task has finished.
bool LoaderTaskd4b590::Functiond4b590() const
{
    return finished.value == 1;
}

// Tells whether the number is 1, presumably that the task has finished.
bool LoaderTaskd4b5b0::Functiond4b5b0() const
{
    return finished.value == 1;
}
