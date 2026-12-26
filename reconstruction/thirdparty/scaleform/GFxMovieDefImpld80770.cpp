// Source exposure: mixed (community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation through ScaleformHeape43af0_e43af0.h; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd80770 GFxMovieDefImpld80770::GetKey
// CI hash: 0xd80770 ?GetKey@GFxMovieDefImpld80770@@UEAA?AVResourceKeyd80770@@XZ
// Adapted bodies: none.
#include "GFxMovieDefImpld80770.h"

// The key takes its own count of the new data, so the first count is given back at the end.
ResourceKeyd80770 GFxMovieDefImpld80770::GetKey()
{
    GFxResource* dataDef = bindData->dataDef;
    GRefCountImpl* states = bindStates;
    MovieKeyDatad80770* data = new MovieKeyDatad80770(dataDef, states);
    ResourceKeyd80770 key(&g_movieKeyInterface20cdd90, data);
    if (data) {
        data->Release();
    }
    return key;
}
