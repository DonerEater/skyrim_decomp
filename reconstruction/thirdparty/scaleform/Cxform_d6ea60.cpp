// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xd6ea60 Cxform::Apply
// CI hash: 0xd6ea60 ?Apply@Cxform@@QEBA?AVGColor@@V2@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "Cxform_d6ea60.h"

// Changes a color.
GColor Cxform::Apply(GColor a_color) const
{
    GColor result;
    result.channels.red = ApplyChannel(kR, a_color.channels.red);
    result.channels.green = ApplyChannel(kG, a_color.channels.green);
    result.channels.blue = ApplyChannel(kB, a_color.channels.blue);
    result.channels.alpha = ApplyChannel(kA, a_color.channels.alpha);
    return result;
}
