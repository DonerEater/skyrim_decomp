// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; sibling sources through AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x153b520 BSShaderTextureSet::Create
// CI hash: 0x153b520 ?Create@BSShaderTextureSet@@SAPEAV1@XZ
// Adapted bodies: none written here; the included headers name what they adapt.
#include "BSShaderTextureSet_153b520.h"

// Makes an empty texture set, under the memory context of texture sets.
BSShaderTextureSet* BSShaderTextureSet::Create()
{
    AutoMemContext context(0x3D);
    return new BSShaderTextureSet;
}
