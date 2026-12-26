// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Service_1318980, Service_1318980::UseAlt, GetService_1318980, g_alt0_1318980, g_alt1_1318980, g_case0_1318980, g_case1_1318980, g_case2_1318980, g_case3_1318980, g_case4_1318980, g_case5_1318980, g_case6_1318980, g_default_1318980, Function1318980, a_code: GUESS(low)
#pragma once

#include <cstdint>

struct Service_1318980
{
    bool UseAlt();
};

Service_1318980* GetService_1318980();

extern const char g_alt0_1318980[];
extern const char g_alt1_1318980[];
extern const char g_case0_1318980[];
extern const char g_case1_1318980[];
extern const char g_case2_1318980[];
extern const char g_case3_1318980[];
extern const char g_case4_1318980[];
extern const char g_case5_1318980[];
extern const char g_case6_1318980[];
extern const char g_default_1318980[];

const char* Function1318980(std::int32_t a_code);  // compared: 0x1318980
