// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xfcd3b0 Functionfcd3b0
// Adapted bodies: none.
#include "FreeFunction_fcd3b0.h"

// Converts window client coordinates into a camera ray if the point lies inside the camera viewport.
bool Functionfcd3b0(void* a_hwnd, const Camera_fcd3b0* a_camera, std::int32_t a_x, std::int32_t a_y, Vec3_fcd3b0& a_origin, Vec3_fcd3b0& a_dir)
{
    if (!a_camera || !a_hwnd) {
        return false;
    }

    Rect_fcd3b0 rect;
    GetClientRect(a_hwnd, &rect);

    const float height = static_cast<float>(rect.bottom - rect.top);
    const float width = static_cast<float>(rect.right - rect.left);
    if (height == 0.0f || width == 0.0f) {
        return false;
    }

    const float nx = static_cast<float>(a_x) / width;
    const float ny = 1.0f - static_cast<float>(a_y) / height;
    if (nx > a_camera->portRight || nx < a_camera->portLeft ||
        ny > a_camera->portTop || ny < a_camera->portBottom) {
        return false;
    }

    const float vy = (ny - a_camera->portBottom) / (a_camera->portTop - a_camera->portBottom) *
        (a_camera->frustumTop - a_camera->frustumBottom) + a_camera->frustumBottom;
    const float vx = (nx - a_camera->portLeft) / (a_camera->portRight - a_camera->portLeft) *
        (a_camera->frustumRight - a_camera->frustumLeft) + a_camera->frustumLeft;
    ViewPointToRay_ef0300(a_camera, vx, vy, a_origin, a_dir);
    return true;
}
