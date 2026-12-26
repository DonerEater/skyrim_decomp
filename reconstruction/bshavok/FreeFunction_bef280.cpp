// Source exposure: mixed (the pinned image listing; through hkQsTransform.h and hkBool.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling declarations; community headers, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbef280 IsUsableTransformbef280
// CI hash: 0xbef280 ?IsUsableTransformbef280@@YA_NHAEBUTransformViewbef280@@@Z
// Adapted bodies: none.
#include "FreeFunction_bef280.h"

// Whether the rotation is a unit quaternion and the translation and the scale are finite.
bool IsUsableTransformbef280(std::int32_t, const TransformViewbef280& a_transform)
{
    if (!a_transform.rotation.IsUnit4()) {
        return false;
    }
    if (!a_transform.translation.IsFinite3()) {
        return false;
    }
    if (!a_transform.scale.IsFinite3()) {
        return false;
    }
    return true;
}
