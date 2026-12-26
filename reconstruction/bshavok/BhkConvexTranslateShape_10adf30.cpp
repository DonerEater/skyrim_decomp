// Source exposure: mixed (the pinned image listing; the image's run-time type information; the 2013 linker map; CommonLibSSE-NG declarations; further sources as the included headers state).
// Code origin: stamped as a twin of 0x10ad3a0 (bshavok/BhkConvexTransformShape_10ad3a0, same change); only the Havok shape differs
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10adf30 BhkConvexTranslateShape_10adf30::AdjustRefCount
// CI hash: 0x10adf30 ?AdjustRefCount@BhkConvexTranslateShape_10adf30@@UEAAX_N@Z
// Adapted bodies: the compared body and the helpers, from its twin 0x10ad3a0 (bshavok/BhkConvexTransformShape_10ad3a0, same change)
#include "BhkConvexTranslateShape_10adf30.h"

// Takes or gives up the reference to the wrapper of the child shape, then does what every shape does.
void BhkConvexTranslateShape_10adf30::AdjustRefCount(bool a_increment)
{
    if (a_increment) {
        AddbhkShapeRef();
    } else {
        RembhkShapeRef();
    }
    BhkShape_1082f90::AdjustRefCount(a_increment);
}
