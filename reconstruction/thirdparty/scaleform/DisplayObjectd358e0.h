// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged unit thirdparty/scaleform/FreeFunction_d35960 (DisplayObjectBase::GetWorldMatrix), whose body the compared function repeats.
// SPDX-License-Identifier: CC0-1.0
// GMatrix2D: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// DisplayObjectBase, DisplayObjectBase::GetWorldMatrix, PrependMatrix: GUESS(low); declared in the included header
// DisplayObjectd358e0: STANDIN GUESS(low); DisplayObjectBase with the function that returns the matrix, which the merged class does not declare
// DisplayObjectd358e0::MakeWorldMatrix, SetIdentity_d03aa0, a_matrix, world: GUESS(low)
#pragma once

#include "FreeFunction_d35960.h"

// Callee at 0xd03aa0, declared only: makes a_matrix the identity. It is GMatrix2D::SetIdentity in the merged
// GMatrix2D.h, but the GMatrix2D of the header included here has no such member.
void SetIdentity_d03aa0(GMatrix2D* a_matrix);

class DisplayObjectd358e0 : public DisplayObjectBase
{
public:
    // Returns the matrix composed down the parent chain.
    GMatrix2D MakeWorldMatrix() const;  // compared: 0xd358e0
};
