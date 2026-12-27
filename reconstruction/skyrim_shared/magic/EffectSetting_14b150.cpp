// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14b150 EffectSetting::Function14b150
// CI hash: 0x14b150 ?Function14b150@EffectSetting@@QEAAXPEBD@Z
// Adapted bodies: none
#include "EffectSetting_14b150.h"
#include "../../bscore/AutoMemContext.h"

// Passes the full name and a_name to Function20d150, unless the two already compare as equal.
void EffectSetting::Function14b150(const char* a_name)
{
    if (fullName.EqualsCString20d3d0(a_name)) {
        return;
    }
    AutoMemContext memContext(0x65);
    Function20d150(&fullName, a_name);
}
