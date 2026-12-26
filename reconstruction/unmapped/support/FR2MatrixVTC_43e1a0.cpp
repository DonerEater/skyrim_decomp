// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x43e1a0 FR2MatrixVTC::operator*=
// CI hash: 0x43e1a0 ??XFR2MatrixVTC@@QEAAAEAU0@M@Z
// Adapted bodies: none.
#include "FR2MatrixVTC_43e1a0.h"


// Multiplies every number of the matrix by the scale and returns the matrix.
FR2MatrixVTC& FR2MatrixVTC::operator*=(float a_scale)
{
    for (auto it = values.begin(); it != values.end(); ++it) {
        *it = a_scale * *it;
    }
    return *this;
}
