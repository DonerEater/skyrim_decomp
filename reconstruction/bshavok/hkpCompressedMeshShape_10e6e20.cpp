// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10e6e20 hkpCompressedMeshShape_10e6e20::hkpCompressedMeshShape_10e6e20
// CI hash: 0x10e6e20 ??0hkpCompressedMeshShape_10e6e20@@QEAA@UFinishFlag10e6e20@@@Z
// Adapted bodies: none.
#include "hkpCompressedMeshShape_10e6e20.h"

// Sets the kinds of shape again and points the view at the loaded pieces, if there are any.
hkpCompressedMeshShape_10e6e20::hkpCompressedMeshShape_10e6e20(FinishFlag10e6e20 a_flag) :
    hkpShapeCollection_10e6e20(a_flag)
{
    if (a_flag.finishing != 0) {
        type = kShapeType10;
        collectionType = kCollectionType6;
        if (pieces.size != 0) {
            view.first = pieces.data;
            view.stride = PieceView10e6e20::kStride;
        }
    }
}
