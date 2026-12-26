// Source exposure: mixed (local pinned-image analysis and labelled declarations; community declarations through gamebryo/nimain/NiCamera_152e220.h, labelled there, CrashLogger PDB names).
// Code origin: adapted from this project's reconstruction of 0xef1180 (gamebryo/nimain/NiCamera_ef1180.cpp).
// Adapted bodies: adapted from this project's reconstruction of 0xef1180.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xef0fb0 NiCamera::WorldPtToScreenPt3
// CI hash: 0xef0fb0 ?WorldPtToScreenPt3@NiCamera@@QEBA_NAEBUNiPoint3@@AEAM11M@Z
#include "NiCamera_ef0fb0.h"

#include <cmath>

// Projects a world-space point through this camera into viewport coordinates and normalized depth.
bool NiCamera::WorldPtToScreenPt3(const NiPoint3& in, float& xOut, float& yOut, float& zOut, float zeroTolerance) const
{
    const auto& matrix = worldToCam;
    const auto& view = port;

    float w = std::fabs(in.x * matrix[3][0] + in.y * matrix[3][1] + in.z * matrix[3][2] + matrix[3][3]);
    if (w > zeroTolerance) {
        float invW = 1.0f / w;
        xOut = in.y * matrix[0][1] + in.x * matrix[0][0] + in.z * matrix[0][2] + matrix[0][3];
        yOut = in.y * matrix[1][1] + in.x * matrix[1][0] + in.z * matrix[1][2] + matrix[1][3];
        xOut *= invW;
        yOut *= invW;

        xOut *= (view.right - view.left) * 0.5f;
        yOut *= (view.top - view.bottom) * 0.5f;
        xOut += (view.left + view.right) * 0.5f;
        yOut += (view.bottom + view.top) * 0.5f;

        zOut = (in.y * matrix[2][1] + in.x * matrix[2][0] + in.z * matrix[2][2] + matrix[2][3]) * invW;
        return true;
    }

    return false;
}
