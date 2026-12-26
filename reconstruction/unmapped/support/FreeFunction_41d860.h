// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_f20a1198, g_f20a11b0, g_f20a11c8, g_f20a11e0, g_f20a11f8, g_f20a1210, g_f20a1228, g_f20a1240, g_f20a1258, g_f20a1270, g_f20a1288, HandleEntryPoint_38cff0, a_arg0, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_flag, a_arg7: GUESS(low) STANDIN
// func: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

extern float g_f20a1198;
extern float g_f20a11b0;
extern float g_f20a11c8;
extern float g_f20a11e0;
extern float g_f20a11f8;
extern float g_f20a1210;
extern float g_f20a1228;
extern float g_f20a1240;
extern float g_f20a1258;
extern float g_f20a1270;
extern float g_f20a1288;

void HandleEntryPoint_38cff0(std::uint32_t a_entryPoint, void* a_arg4, void* a_arg5, void* a_arg7, float* a_value);

std::int32_t func(
    float         a_arg0,
    float         a_arg1,
    std::uint32_t a_arg2,
    float         a_arg3,
    void*         a_arg4,
    void*         a_arg5,
    bool          a_flag,
    void*         a_arg7);  // compared: 0x41d860
