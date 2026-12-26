// Source exposure: mixed (the pinned image listing with its text literals; CrashLogger names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the warning has the form of the accepted unit unmapped/support/InlineText_133e780.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x131a720 EpicAuthInfo131a720::EpicAuthInfo131a720
// CI hash: 0x131a720 ??0EpicAuthInfo131a720@@QEAA@UAuthText131a170@@@Z
// 0x131a8a0 GogAuthInfo131a8a0::GogAuthInfo131a8a0
// CI hash: 0x131a8a0 ??0GogAuthInfo131a8a0@@QEAA@UAuthText131a170@@@Z
// Adapted bodies: reconstruction/unmapped/support/InlineText_133e780.cpp
#include "EpicAuthInfo131a720.h"

// Auth-info of an Epic player; warns when the program runs on another platform.
EpicAuthInfo131a720::EpicAuthInfo131a720(AuthText131a170 a_text) :
    AuthInfo131a170(kAuthInfoEpic, a_text)
{
    if (GetPlatform12fc9a0(GetPlatformState12fc810()) != kPlatformEpic) {
        WarnAuthInfo131a540(g_text1aea3d8);
    }
}

// Auth-info of a GOG player; warns when the program runs on another platform.
GogAuthInfo131a8a0::GogAuthInfo131a8a0(AuthText131a170 a_text) :
    AuthInfo131a170(kAuthInfoGog, a_text)
{
    if (GetPlatform12fc9a0(GetPlatformState12fc810()) != kPlatformGog) {
        WarnAuthInfo131a540(g_text1aea410);
    }
}
