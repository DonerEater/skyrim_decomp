// Source exposure: mixed (CrashLogger PDB names, sibling symbol names and CommonLibSSE-NG declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class is the one of the merged NiVectorExtraData_f1a320.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiVectorExtraData_f1a380: GUESS(low) STANDIN; taken for NiVectorExtraData because the function follows its constructor and fills the same four floats; the merged class lacks this setter
// SetVector, Vector4_f1a380, x, y, z, w, a_vector: GUESS(low)
#pragma once

#include "NiVectorExtraData_f1a320.h"

struct Vector4_f1a380
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

class NiVectorExtraData_f1a380 : public NiVectorExtraData
{
public:
    void SetVector(const Vector4_f1a380& a_vector);  // compared: 0xf1a380
};
