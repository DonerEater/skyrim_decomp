// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its run-time type information; the Fallout 3 sibling through the quaternion conversion; the public Fallout 4 sibling, named by the origin check only).
// Code origin: the update follows FurnitureCameraState::Update of reconstruction/skyrim/camera/FurnitureCameraState_8f66f0.cpp; the quaternion conversion adapts NiQuaternion::ToRotation of reconstruction/gamebryo/nimain/NiQuaternion_2fbdf0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IronSightsState: EXE_RTTI STANDIN; a second partial view, because the minimal types of reconstruction/skyrim/controls/IronSightsState.h clash with the shared camera types included here
// Update: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// a_nextState: GUESS(low)
// ToRotation8f7700: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the body is adapted, the name is ours
// gTwo8f7700, gOne8f7700, a_rotation, a_matrix: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:21760
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401d0000_c_f4.cpp:173 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// x, y, z, tx, ty, tz, twx, twy, twz, txx, txy, txz, tyy, tyz, tzz: GUESS(low); locals of the quaternion conversion
#pragma once

#include "../camera/FurnitureCameraState_8f66f0.h"

extern float gTwo8f7700;
extern float gOne8f7700;

// Builds the rotation matrix of a quaternion stored as w, x, y, z.
inline void ToRotation8f7700(const NiQuaternion& a_rotation, NiMatrix3& a_matrix)
{
    const float x = a_rotation.components[1];
    const float y = a_rotation.components[2];
    const float z = a_rotation.components[3];
    const float tx = gTwo8f7700 * x;
    const float ty = gTwo8f7700 * y;
    const float tz = gTwo8f7700 * z;
    const float twx = tx * a_rotation.components[0];
    const float twy = ty * a_rotation.components[0];
    const float twz = tz * a_rotation.components[0];
    const float txx = tx * x;
    const float txy = ty * x;
    const float txz = tz * x;
    const float tyy = ty * y;
    const float tyz = tz * y;
    const float tzz = tz * z;

    a_matrix.entry[0][0] = gOne8f7700 - (tyy + tzz);
    a_matrix.entry[1][0] = txy + twz;
    a_matrix.entry[2][0] = txz - twy;
    a_matrix.entry[0][1] = txy - twz;
    a_matrix.entry[1][1] = gOne8f7700 - (txx + tzz);
    a_matrix.entry[2][1] = tyz + twx;
    a_matrix.entry[0][2] = txz + twy;
    a_matrix.entry[1][2] = tyz - twx;
    a_matrix.entry[2][2] = gOne8f7700 - (txx + tyy);
}

class IronSightsState : public TESCameraState
{
public:
    // Places the camera node at this state's translation and rotation.
    void Update(BSTSmartPointer<TESCameraState>& a_nextState) override;
};
