// Source exposure: mixed (the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x9946a0 Function9946a0
// CI hash: 0x9946a0 ?Function9946a0@@YAXAEAUScreenPoint9946a0@@000@Z
// Adapted bodies: none.
#include "FreeFunction_9946a0.h"

// The second pair of corners lies a fixed distance further inside.
void Function9946a0(ScreenPoint9946a0& a_farCorner, ScreenPoint9946a0& a_nearCorner, ScreenPoint9946a0& a_insetFarCorner, ScreenPoint9946a0& a_insetNearCorner)
{
    float marginX = g_scaleformManager369b060->Function11703b0();
    float marginY = g_scaleformManager369b060->Function1170400();

    float width = static_cast<float>(g_screenWidth);
    float height = static_cast<float>(g_screenHeight);
    float farY = height - marginY;
    float farX = width - marginX;

    a_farCorner.x = farX / width;
    a_farCorner.y = farY / height;
    a_nearCorner.x = marginX / width;
    a_nearCorner.y = marginY / height;
    a_insetFarCorner.x = (farX - kInset9946a0) / width;
    a_insetFarCorner.y = (farY - kInset9946a0) / height;
    a_insetNearCorner.x = (marginX + kInset9946a0) / width;
    a_insetNearCorner.y = (marginY + kInset9946a0) / height;
}
