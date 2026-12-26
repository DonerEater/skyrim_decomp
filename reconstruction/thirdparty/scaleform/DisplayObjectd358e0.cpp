// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged unit thirdparty/scaleform/FreeFunction_d35960 (DisplayObjectBase::GetWorldMatrix), whose body the compared function repeats.
// SPDX-License-Identifier: CC0-1.0
// 0xd358e0 DisplayObjectd358e0::MakeWorldMatrix
// Adapted bodies: DisplayObjectd358e0::MakeWorldMatrix, from DisplayObjectBase::GetWorldMatrix of the merged unit thirdparty/scaleform/FreeFunction_d35960
#include "DisplayObjectd358e0.h"

// Returns the matrix composed down the parent chain. Without a parent that is the object's own matrix.
GMatrix2D DisplayObjectd358e0::MakeWorldMatrix() const
{
    GMatrix2D world;
    SetIdentity_d03aa0(&world);
    if (parent) {
        parent->GetWorldMatrix(&world);
        PrependMatrix(&world, matrix);
    } else {
        world = matrix;
    }
    return world;
}
