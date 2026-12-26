// Source exposure: mixed (the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSScaleformManager9946a0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view of BSScaleformManager with an address added
// g_scaleformManager369b060: GUESS(low); name from bsscaleform/FreeFunction_1178880.h
// g_screenWidth, g_screenHeight: GUESS(low); names from unmapped/support/UI3DSceneManager_98b1d0.h
// Function11703b0, Function1170400: GUESS(low); names from bsscaleform/BSScaleformManager_11703b0.h and BSScaleformManager_1170400.h, which declare both static; the function here passes the global object to them, so they are ordinary members in this view
// ScreenPoint9946a0, x, y, Function9946a0, kInset9946a0, a_farCorner, a_nearCorner, a_insetFarCorner, a_insetNearCorner, marginX, marginY, width, height, farX, farY: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct ScreenPoint9946a0
{
    float x;  // 00
    float y;  // 04
};

// How far the inset corners lie inside the others.
constexpr float kInset9946a0 = 20.0f;

// Partial view: only the two margins. No data members are known here.
class BSScaleformManager9946a0
{
public:
    float Function11703b0();  // callee at 0x11703b0
    float Function1170400();  // callee at 0x1170400
};

extern BSScaleformManager9946a0* g_scaleformManager369b060;  // data at 0x369b060
extern std::uint32_t             g_screenWidth;              // data at 0x33363c4
extern std::uint32_t             g_screenHeight;             // data at 0x33363c8

// Gives the corners of the screen area inside the interface margins, as fractions of the screen size.
void Function9946a0(ScreenPoint9946a0& a_farCorner, ScreenPoint9946a0& a_nearCorner, ScreenPoint9946a0& a_insetFarCorner, ScreenPoint9946a0& a_insetNearCorner);  // compared: 0x9946a0
