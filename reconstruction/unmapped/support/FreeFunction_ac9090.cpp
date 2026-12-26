// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG and sibling declarations; community headers, the public Fallout 4 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xac9090 CopyScaledac9090
// CI hash: 0xac9090 ?CopyScaledac9090@@YAX_NAEBUQsTransformac9090@@AEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_ac9090.h"

// Copies a transform and multiplies the translation of the copy by one of two global scales.
void CopyScaledac9090(bool a_useFirst, const QsTransformac9090& a_source, QsTransformac9090& a_target)
{
    const float scale = a_useFirst ? g_scale325bb84 : g_scale20be160;
    a_target.translation.quad = a_source.translation.quad;
    a_target.rotation.quad = a_source.rotation.quad;
    a_target.scale.quad = a_source.scale.quad;
    ScaleVectorac9090(a_target.translation, scale);
}
