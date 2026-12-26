// Source exposure: mixed (the sibling decompilation momusdigital/fnv_decomp; the pinned image listing; declarations of bshavok/bhkTriangleShape_10b21a0.h, bshavok/bhkRigidBody.h and bshavok/bhkOrientHingedBodyAction_10c07b0.h, labelled there).
// Code origin: the byte swapping of the twelve values is adapted from the sibling decompilation listed below; class, members and calls are those of the unit of 0x10b21a0 (bshavok/bhkTriangleShape_10b21a0.h).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:2963
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:3021
// SPDX-License-Identifier: CC0-1.0
// 0x10b22a0 bhkTriangleShape::SaveBinary
// CI hash: 0x10b22a0 ?SaveBinary@bhkTriangleShape@@UEAAXAEAVNiStream@@@Z
// Labels: bhkTriangleShape_10b22a0.h.
// Adapted bodies: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:2963 CC0-1.0; momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_variant.cpp:3021 CC0-1.0
#include "bhkTriangleShape_10b22a0.h"

// Writes the settings of the triangle with its corners in the byte order of the file.
void bhkTriangleShape::SaveBinary(NiStream& a_stream)
{
    bool created;
    bhkTriangleShapeCinfo* info = Unk_2F(created);
    if (a_stream.saveLittleEndian != true) {
        SwapEndian(info->vertices[0]);
        SwapEndian(info->vertices[1]);
        SwapEndian(info->vertices[2]);
    }
    bhkConvexShape::SaveBinary(a_stream);

    // The record stays in use, so it goes back to the machine's byte order.
    if (a_stream.saveLittleEndian != true) {
        SwapEndian(info->vertices[0]);
        SwapEndian(info->vertices[1]);
        SwapEndian(info->vertices[2]);
    }
}
