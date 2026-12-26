// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14aa200 BSScript::NF_util::NativeFunctionBase::InitParamNames
// CI hash: 0x14aa200 ?InitParamNames@NativeFunctionBase@NF_util@BSScript@@QEAAXI@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NativeFunctionBase_14aa200.h"

// Gives the first a_count parameters their default names; there are names for eleven.
void BSScript::NF_util::NativeFunctionBase::InitParamNames(std::uint32_t a_count)
{
    if (a_count >= 1) {
        params[0].name.Copy(g_paramNames[0]);
    }
    if (a_count >= 2) {
        params[1].name.Copy(g_paramNames[1]);
    }
    if (a_count >= 3) {
        params[2].name.Copy(g_paramNames[2]);
    }
    if (a_count >= 4) {
        params[3].name.Copy(g_paramNames[3]);
    }
    if (a_count >= 5) {
        params[4].name.Copy(g_paramNames[4]);
    }
    if (a_count >= 6) {
        params[5].name.Copy(g_paramNames[5]);
    }
    if (a_count >= 7) {
        params[6].name.Copy(g_paramNames[6]);
    }
    if (a_count >= 8) {
        params[7].name.Copy(g_paramNames[7]);
    }
    if (a_count >= 9) {
        params[8].name.Copy(g_paramNames[8]);
    }
    if (a_count >= 10) {
        params[9].name.Copy(g_paramNames[9]);
    }
    if (a_count >= 11) {
        params[10].name.Copy(g_paramNames[10]);
    }
}
