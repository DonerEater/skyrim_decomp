// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1309750 ParseAuthScheme_1309750
// CI hash: 0x1309750 ?ParseAuthScheme_1309750@@YA?AV?$OptionalField@W4AuthScheme_1309750@@@@PEBD@Z
// kWarningLevel: GUESS(low) STANDIN; the original name is unknown
// Adapted bodies: ParseAuthScheme_1309750 follows ParseContentClassification_1400950 (reconstruction/unmapped/support/FreeFunction_1400950.cpp); the log lines follow JsonFieldExtractors1::Wrap13ed8a0 (reconstruction/unmapped/wrappers/JsonFieldExtractors1.cpp).
#include "FreeFunction_1309750.h"

#include "../wrappers/JsonFieldExtractors1.h"

// The level of the warning. guess: that it is the level of warnings.
constexpr int kWarningLevel = 3;

// Tells which service a name stands for, ignoring case. A name that is not known is logged and gives Bethesda.
inline AuthScheme_1309750 AuthSchemeStringToEnum(const char* a_name)
{
    if (CompareNoCase_128eb20(a_name, Text_1ae846c) == 0) {
        return AuthScheme_1309750::Steam;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae8478) == 0) {
        return AuthScheme_1309750::XboxLive;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae8488) == 0) {
        return AuthScheme_1309750::PlayStation;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae84a0) == 0) {
        return AuthScheme_1309750::NintendoSwitch;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae84b0) == 0) {
        return AuthScheme_1309750::MicrosoftStore;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae84c0) == 0) {
        return AuthScheme_1309750::Epic;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae84c8) == 0) {
        return AuthScheme_1309750::Gog;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae84cc) == 0) {
        return AuthScheme_1309750::PlayStation;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae84d0) == 0) {
        return AuthScheme_1309750::XboxLive;
    }
    if (CompareNoCase_128eb20(a_name, Text_1ae84d8) == 0) {
        return AuthScheme_1309750::Bethesda;
    }
    if (!LogFilter_128c360(gLogChannel_20d5040, kWarningLevel)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= kWarningLevel) {
            LogConsole_12d7c70(kWarningLevel, Text_1ae84e8, a_name);
        }
        if (LogSinkEn_128c1a0(kWarningLevel, gLogChannel_20d5040)) {
            LogSink_12d7cb0(kWarningLevel, Text_1ae84e8, a_name);
        }
    }
    return AuthScheme_1309750::Bethesda;
}

// Tells which service a name stands for. NOTE: there is always a value, even for a name that is not known.
OptionalField<AuthScheme_1309750> ParseAuthScheme_1309750(const char* a_name)
{
    return AuthSchemeStringToEnum(a_name);
}
