// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xcc7c0 Functioncc7c0
// Adapted bodies: none
// Functioncc7c0, Matrix4x4_cc7c0, g_sourceMatrix_cc7c0, g_destMatrix_cc7c0: GUESS(low) STANDIN
#include "FreeFunction_cc7c0.h"

// Copies the 16-byte aligned 64-byte global source matrix into the global destination matrix.
void Functioncc7c0() {
    g_destMatrix_cc7c0 = g_sourceMatrix_cc7c0;
}
