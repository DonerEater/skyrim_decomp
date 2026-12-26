// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15d3110 Function15d3110
// CI hash: 0x15d3110 ?Function15d3110@@YAXAEBURect15d3110@@AEBUPicture15d3110@@@Z
// Adapted bodies: none
#include "FreeFunction_15d3110.h"

// Draws a whole picture into a rectangle without changing its colours.
void Function15d3110(const Rect15d3110& a_bounds, const Picture15d3110& a_picture)
{
    if (g_drawState369acb0 != kDrawState_Pictures) {
        PrepareRenderer15d3460();
    }
    BitmapQuad15d3110 quad;
    quad.coords = a_bounds;
    quad.color = Color15d3110(255, 255, 255, 255);
    quad.textureCoords = Rect15d3110(0.0f, 0.0f, 1.0f, 1.0f);
    g_renderer369ae18->DrawBitmaps(&quad, 1, 0, 1, a_picture.texture, g_identity20cce50, nullptr);
}
