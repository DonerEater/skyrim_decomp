// Source exposure: mixed (the pinned image listing; the image's run-time type information; the 2013 linker map; CommonLibSSE-NG declarations; further sources as the included headers state).
// Code origin: original reconstruction from the pinned image listing; GetChildWrapper is copied from the merged unit for 0x10ad220 (bshavok/BhkConvexTransformShape_10ad220), and the two reference count helpers from the merged gamebryo/nimain/NiPointer.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10ad3a0 BhkConvexTransformShape_10ad3a0::AdjustRefCount
// CI hash: 0x10ad3a0 ?AdjustRefCount@BhkConvexTransformShape_10ad3a0@@UEAAX_N@Z
// Adapted bodies: GetChildWrapper, from the merged unit for 0x10ad220 (bshavok/BhkConvexTransformShape_10ad220); IncRefCount_10ad3a0 and DecRefCount_10ad3a0, from NiRefObject in the merged gamebryo/nimain/NiPointer.h
#include "BhkConvexTransformShape_10ad3a0.h"

// Takes or gives up the reference to the wrapper of the child shape, then does what every shape does.
void BhkConvexTransformShape_10ad3a0::AdjustRefCount(bool a_increment)
{
    if (a_increment) {
        AddbhkShapeRef();
    } else {
        RembhkShapeRef();
    }
    BhkShape_1082f90::AdjustRefCount(a_increment);
}
