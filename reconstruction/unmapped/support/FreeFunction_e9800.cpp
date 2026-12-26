// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe9800 Functione9800
// Adapted bodies: none
// Functione9800, Vec3_e9800, State_e9800, g_zeroVec_e9800, g_state_e9800, ResetState_e9800: GUESS(low) STANDIN
#include "FreeFunction_e9800.h"

// Resets two global vectors in g_state_e9800 from g_zeroVec_e9800 and tail-calls ResetState_e9800.
void Functione9800() {
    g_state_e9800.first.x = g_zeroVec_e9800.x;
    g_state_e9800.first.y = g_zeroVec_e9800.y;
    g_state_e9800.first.z = g_zeroVec_e9800.z;
    g_state_e9800.second.x = g_zeroVec_e9800.x;
    g_state_e9800.second.y = g_zeroVec_e9800.y;
    g_state_e9800.second.z = g_zeroVec_e9800.z;
    ResetState_e9800(&g_state_e9800);
}
