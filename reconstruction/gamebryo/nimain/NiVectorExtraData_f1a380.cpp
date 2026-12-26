// Source exposure: mixed (CrashLogger PDB names, sibling symbol names and CommonLibSSE-NG declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; stamped as a twin of 0x10193a0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf1a380 NiVectorExtraData_f1a380::SetVector
// CI hash: 0xf1a380 ?SetVector@NiVectorExtraData_f1a380@@QEAAXAEBUVector4_f1a380@@@Z
// Adapted bodies: the compared body, from its twin 0x10193a0 (reconstruction/unmapped/support/FreeFunction_10193a0.cpp).
#include "NiVectorExtraData_f1a380.h"

// Stores the four components.
void NiVectorExtraData_f1a380::SetVector(const Vector4_f1a380& a_vector)
{
    m_afVector[0] = a_vector.x;
    m_afVector[1] = a_vector.y;
    m_afVector[2] = a_vector.z;
    m_afVector[3] = a_vector.w;
}
