// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13098f0 ParsePlatform_13098f0
// CI hash: 0x13098f0 ?ParsePlatform_13098f0@@YA?AV?$OptionalField@W4Platform_13098f0@@@@PEBD@Z
// kWarningLevel: GUESS(low) STANDIN; the original name is unknown
// Adapted bodies: PlatformStringToEnum and ParsePlatform_13098f0, from AuthSchemeStringToEnum and ParseAuthScheme_1309750 (reconstruction/unmapped/support/FreeFunction_1309750.cpp)
#include "FreeFunction_13098f0.h"

#include "../wrappers/JsonFieldExtractors1.h"

// The level of the warning. guess: that it is the level of warnings.
constexpr int kWarningLevel = 3;

// Tells which platform a name stands for, ignoring case. A name that is not known is logged and gives All.
inline Platform_13098f0 PlatformStringToEnum(const char* a_name)
{
    if (CompareNoCase_128eb20(a_name, Text_1a21a7c) == 0) {
        return Platform_13098f0::Bnet;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae83f8) == 0) {
        return Platform_13098f0::NintendoNsa;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae8408) == 0) {
        return Platform_13098f0::PlayStationNetwork;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae5458) == 0) {
        return Platform_13098f0::Steam;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae8420) == 0) {
        return Platform_13098f0::XboxLive;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae5468) == 0) {
        return Platform_13098f0::MicrosoftStore;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae5460) == 0) {
        return Platform_13098f0::Epic;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae5444) == 0) {
        return Platform_13098f0::Gog;
    }
    if (CompareNoCase_128eb20(a_name, Text_17e1060) == 0) {
        return Platform_13098f0::Global;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae842c) == 0) {
        return Platform_13098f0::PlayStationNetwork;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae8430) == 0) {
        return Platform_13098f0::XboxLive;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae8434) == 0) {
        return Platform_13098f0::All;
    }
    if (CompareNoCase_128eb20(a_name, Text_18a7c40) == 0) {
        return Platform_13098f0::All;
    }
    if (!LogFilter_128c360(gLogChannel_20d5040, kWarningLevel)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= kWarningLevel) {
            LogConsole_12d7c70(kWarningLevel, Text_1ae8440, a_name);
        }
        if (LogSinkEn_128c1a0(kWarningLevel, gLogChannel_20d5040)) {
            LogSink_12d7cb0(kWarningLevel, Text_1ae8440, a_name);
        }
    }
    return Platform_13098f0::All;
}

// Tells which platform a name stands for. NOTE: there is always a value, even for a name that is not known.
OptionalField<Platform_13098f0> ParsePlatform_13098f0(const char* a_name)
{
    return PlatformStringToEnum(a_name);
}
