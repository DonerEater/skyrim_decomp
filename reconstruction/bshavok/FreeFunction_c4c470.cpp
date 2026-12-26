// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc4c470 UnpackRotations
// CI hash: 0xc4c470 ?UnpackRotations@@YAXPEAUhkVector4@@PEBG1H@Z
// Adapted bodies: none
// UnpackRotations, UnpackFourRotations, a_rotations, a_indices, a_packed, a_count, a_first, a_second, a_third, a_fourth, whole, rest, done, read, unpacked, i: GUESS(low); that the vectors are rotations is a guess
// hkVector4, quad: from bshavok/hkVector4_b06940.h, labelled there

#include "FreeFunction_c4c470.h"

// First all complete groups, then the wanted part of the last one.
void UnpackRotations(hkVector4* a_rotations, const std::uint16_t* a_indices, const std::uint16_t* a_packed, int a_count)
{
    const int whole = a_count & ~3;
    const int rest = a_count & 3;
    int       done = 0;
    int       read = 0;
    hkVector4 unpacked[4];
    for (; done < whole; done += 4) {
        UnpackFourRotations(&unpacked[0], &unpacked[1], &unpacked[2], &unpacked[3], a_packed + read);
        a_rotations[a_indices[done]].quad = unpacked[0].quad;
        a_rotations[a_indices[done + 1]].quad = unpacked[1].quad;
        a_rotations[a_indices[done + 2]].quad = unpacked[2].quad;
        a_rotations[a_indices[done + 3]].quad = unpacked[3].quad;
        read += 12;
    }
    if (rest) {
        UnpackFourRotations(&unpacked[0], &unpacked[1], &unpacked[2], &unpacked[3], a_packed + read);
        for (int i = 0; i < rest; ++i) {
            a_rotations[a_indices[done + i]].quad = unpacked[i].quad;
        }
    }
}
