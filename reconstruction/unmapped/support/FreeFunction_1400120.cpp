// Source exposure: binary-analysis (the pinned image listing and the names it compares with).
// Code origin: written from the pinned image listing, in the form of the merged unit at 0x1400fb0 (unmapped/support/FreeFunction_1400fb0); the names come from the included header of 0x13d2850.
// SPDX-License-Identifier: CC0-1.0
// 0x1400120 ParsePlatform_1400120
// CI hash: 0x1400120 ?ParsePlatform_1400120@@YA?AUOptionalPlatform_1400120@@PEBD@Z
// Adapted bodies: the compared body, from its twin 0x1400fb0 (unmapped/support/FreeFunction_1400fb0.cpp)
// Names as labelled in the header.
#include "FreeFunction_1400120.h"

// Reads a platform from its name, ignoring case; a name that is not known gives Unknown, which still counts as a value.
OptionalPlatform_1400120 ParsePlatform_1400120(const char* a_name)
{
    if (CompareNoCase_128eb20(a_name, gKindName1ae5498) == 0) {
        return Platform_1400120::SwitchConsole;
    }
    if (CompareNoCase_128eb20(a_name, gKindName1b0abb0) == 0) {
        return Platform_1400120::Pc;
    }
    if (CompareNoCase_128eb20(a_name, gKindName1ae5478) == 0) {
        return Platform_1400120::Ps4;
    }
    if (CompareNoCase_128eb20(a_name, gKindName1ae5488) == 0) {
        return Platform_1400120::Ps5;
    }
    if (CompareNoCase_128eb20(a_name, gKindName1ae54a8) == 0) {
        return Platform_1400120::XbOne;
    }
    if (CompareNoCase_128eb20(a_name, gKindName1ae54b0) == 0) {
        return Platform_1400120::XbSeries;
    }
    if (CompareNoCase_128eb20(a_name, gKindName1b0abb8) == 0) {
        return Platform_1400120::Macintosh;
    }
    if (CompareNoCase_128eb20(a_name, gKindName1ae54c0) == 0) {
        return Platform_1400120::SwitchConsole2;
    }
    if (CompareNoCase_128eb20(a_name, gKindName1b0abc0) == 0) {
        return Platform_1400120::AndroidDevice;
    }
    if (CompareNoCase_128eb20(a_name, gKindName1b0abc8) == 0) {
        return Platform_1400120::AppleDevice;
    }
    if (CompareNoCase_128eb20(a_name, gKindName18a7c40) == 0) {
        return Platform_1400120::Every;
    }
    return Platform_1400120::Unknown;
}
