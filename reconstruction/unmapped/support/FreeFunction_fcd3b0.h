// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetClientRect: OBSERVED; imported from user32.dll in the pinned image
// Functionfcd3b0, Rect_fcd3b0, Vec3_fcd3b0, Camera_fcd3b0, ViewPointToRay_ef0300, left, top, right, bottom, x, y, z, unk00, frustumLeft, frustumRight, frustumTop, frustumBottom, unk160, portLeft, portRight, portTop, portBottom, a_hwnd, a_rect, a_camera, a_x, a_y, a_vx, a_vy, a_origin, a_dir: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Rect_fcd3b0
{
    std::int32_t left;    // 00
    std::int32_t top;     // 04
    std::int32_t right;   // 08
    std::int32_t bottom;  // 0C
};
static_assert(sizeof(Rect_fcd3b0) == 0x10, "Rect_fcd3b0 size");

struct Vec3_fcd3b0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_fcd3b0) == 0x0C, "Vec3_fcd3b0 size");

struct Camera_fcd3b0
{
    std::uint8_t unk00[0x150];   // 000
    float        frustumLeft;    // 150
    float        frustumRight;   // 154
    float        frustumTop;     // 158
    float        frustumBottom;  // 15C
    std::uint8_t unk160[0x14];   // 160
    float        portLeft;       // 174
    float        portRight;      // 178
    float        portTop;        // 17C
    float        portBottom;     // 180
};
static_assert(offsetof(Camera_fcd3b0, frustumLeft) == 0x150, "Camera_fcd3b0::frustumLeft offset");
static_assert(offsetof(Camera_fcd3b0, portLeft) == 0x174, "Camera_fcd3b0::portLeft offset");
static_assert(offsetof(Camera_fcd3b0, portBottom) == 0x180, "Camera_fcd3b0::portBottom offset");

extern "C" __declspec(dllimport) int __stdcall GetClientRect(void* a_hwnd, Rect_fcd3b0* a_rect);  // rva: 0x17c88f0

// Projects normalized view-plane coordinates into a world-space ray origin and direction.
void ViewPointToRay_ef0300(const Camera_fcd3b0* a_camera, float a_vx, float a_vy, Vec3_fcd3b0& a_origin, Vec3_fcd3b0& a_dir);  // rva: 0xef0300

// Converts window client coordinates into a camera ray if the point lies inside the camera viewport.
bool Functionfcd3b0(void* a_hwnd, const Camera_fcd3b0* a_camera, std::int32_t a_x, std::int32_t a_y, Vec3_fcd3b0& a_origin, Vec3_fcd3b0& a_dir);  // compared: 0xfcd3b0
