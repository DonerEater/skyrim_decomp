// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x805ab0 Obj805ab0::Function805ab0
// Adapted bodies: none
#include "Obj805ab0.h"

// Puts the first five members and the last two back to their starting values; the part from 18 to A8 stays as it is.
void Obj805ab0::Function805ab0()
{
    unk00 = 0xC;
    unk08 = false;
    unk09 = false;
    unk0C = Handle805ab0();
    unk10 = -1;
    unkA8 = nullptr;
    unkB0 = 0;
}
