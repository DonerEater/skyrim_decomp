// Source exposure: mixed (sibling sources; the pinned image listing; community declarations through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiQuaternion::ToRotation, from the sibling line below; the merged gamebryo/nimain/NiQuaternion_2fbdf0.cpp compares the same steps
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_2_o2.cpp:519
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:21760 resembles NiQuaternion::ToRotation (not opened while drafting; nothing was adapted from it; CC0-1.0)
// tx, ty, tz, twx, twy, twz, txx, txy, txz, tyy, tyz, tzz: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include "gamebryo/nimain/NiPoint3_675110.h"

// Writes the rotation matrix of a unit quaternion. NiPoint3_675110.h only declares this member, for the functions of the image that
// call it at 0x2fbdf0; this header is for those that have its steps in their own code.
inline void NiQuaternion::ToRotation(NiMatrix3& a_matrix) const
{
    const float tx = 2.0f * x;
    const float ty = 2.0f * y;
    const float tz = 2.0f * z;
    const float twx = tx * w;
    const float twy = ty * w;
    const float twz = tz * w;
    const float txx = tx * x;
    const float txy = ty * x;
    const float txz = tz * x;
    const float tyy = ty * y;
    const float tyz = tz * y;
    const float tzz = tz * z;
    a_matrix.SetCol(0, 1.0f - (tyy + tzz), txy + twz, txz - twy);
    a_matrix.SetCol(1, txy - twz, 1.0f - (txx + tzz), tyz + twx);
    a_matrix.SetCol(2, txz + twy, tyz - twx, 1.0f - (txx + tyy));
}
