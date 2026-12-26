// Source exposure: mixed (the pinned image listing; the stb_image library, nothings/stb).
// Code origin: adapted from stbi__get_marker of nothings/stb stb_image.h at 21866938dc8288aec83f31bb02e655a0d3847cd7.
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5a3110 MarkerReader5a3110<Owner5a3060>::ReadMarker
// CI hash: 0x5a3110 ?ReadMarker@?$MarkerReader5a3110@VOwner5a3060@@@@QEAAEXZ
// 0x15dc230 MarkerReader5a3110<Owner15de200>::ReadMarker
// CI hash: 0x15dc230 ?ReadMarker@?$MarkerReader5a3110@VOwner15de200@@@@QEAAEXZ
// Adapted bodies: MarkerReader5a3110::ReadMarker is stbi__get_marker of nothings/stb stb_image.h.
#include "MarkerReader5a3110.h"

// One copy for each of the two streams; the body is in the template.
template std::uint8_t MarkerReader5a3110<Owner5a3060>::ReadMarker();
template std::uint8_t MarkerReader5a3110<Owner15de200>::ReadMarker();
