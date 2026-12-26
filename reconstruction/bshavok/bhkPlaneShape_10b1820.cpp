// Source exposure: mixed (the sibling decompilation momusdigital/fnv_decomp; the pinned image listing; declarations of bshavok/bhkPlaneShape_10b1730.h, bshavok/bhkRigidBody.h and bshavok/bhkOrientHingedBodyAction_10c07b0.h, labelled there).
// Code origin: the byte swapping of the twelve values is adapted from the sibling decompilation listed below; class, members and calls are those of the unit of 0x10b1730 (bshavok/bhkPlaneShape_10b1730.h).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:2963
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:3021
// SPDX-License-Identifier: CC0-1.0
// 0x10b1820 bhkPlaneShape::SaveBinary
// CI hash: 0x10b1820 ?SaveBinary@bhkPlaneShape@@UEAAXAEAVNiStream@@@Z
// Labels: bhkPlaneShape_10b1820.h.
// Adapted bodies: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:2963 CC0-1.0; momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:3021 CC0-1.0
#include "bhkPlaneShape_10b1820.h"

// Writes the settings of the plane with its three vectors in the byte order of the file.
void bhkPlaneShape::SaveBinary(NiStream& a_stream)
{
    bool created;
    bhkPlaneShapeCinfo* info = Unk_2F(created);
    if (a_stream.saveLittleEndian != true) {
        SwapEndian(info->plane);
        SwapEndian(info->halfExtents);
        SwapEndian(info->center);
    }
    bhkShape::SaveBinary(a_stream);

    // The record stays in use, so it goes back to the machine's byte order.
    if (a_stream.saveLittleEndian != true) {
        SwapEndian(info->plane);
        SwapEndian(info->halfExtents);
        SwapEndian(info->center);
    }
}
