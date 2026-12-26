// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations labelled below; CrashLogger PDB names through GRefCountNTSImpl.h).
// Code origin: original reconstruction from the pinned image listing, with class layouts from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe6cbe0 ImageInfoe6cbe0::Functione6cbe0
// Adapted bodies: none.
#include "ImageInfoe6cbe0_e6cbe0.h"

// Changes the image; when a texture exists already, it is made again for the texture's renderer.
void ImageInfoe6cbe0::Functione6cbe0(GImage* a_image)
{
    image = a_image;
    if (texture) {
        Recreate(texture->GetRenderer());
    }
}
