// Source exposure: mixed (the pinned image listing; the declarations of the included merged header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AuthSchemeStringToEnum: OBSERVED; the warning that the function writes starts with this name
// ParseAuthScheme_1309750, AuthScheme_1309750, AuthScheme_1309750::XboxLive, AuthScheme_1309750::PlayStation, AuthScheme_1309750::Steam, AuthScheme_1309750::NintendoSwitch, AuthScheme_1309750::MicrosoftStore, AuthScheme_1309750::Epic, AuthScheme_1309750::Gog, AuthScheme_1309750::Bethesda, Text_1ae846c, Text_1ae8478, Text_1ae8488, Text_1ae84a0, Text_1ae84b0, Text_1ae84c0, Text_1ae84c8, Text_1ae84cc, Text_1ae84d0, Text_1ae84d8, Text_1ae84e8: GUESS(low) STANDIN; the values are named after the names that they are parsed from
// Adapted bodies: ParseAuthScheme_1309750 follows ParseContentClassification_1400950 (reconstruction/unmapped/support/FreeFunction_1400950.cpp).
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1400950.h"
#include "JsonText.h"

// The service that an account signs in with.
enum class AuthScheme_1309750 : std::int32_t
{
    XboxLive = 0,
    PlayStation = 1,
    Steam = 2,
    NintendoSwitch = 3,
    MicrosoftStore = 4,
    Epic = 5,
    Gog = 6,
    Bethesda = 7
};

extern "C" {
extern const char Text_1ae846c[];  // the name of Steam
extern const char Text_1ae8478[];  // the name of XboxLive
extern const char Text_1ae8488[];  // the name of PlayStation
extern const char Text_1ae84a0[];  // the name of NintendoSwitch
extern const char Text_1ae84b0[];  // the name of MicrosoftStore
extern const char Text_1ae84c0[];  // the name of Epic
extern const char Text_1ae84c8[];  // the name of Gog
extern const char Text_1ae84cc[];  // the name of PlayStation, a shorter one
extern const char Text_1ae84d0[];  // the name of XboxLive, a shorter one
extern const char Text_1ae84d8[];  // the name of Bethesda
extern const char Text_1ae84e8[];  // the warning for a name that is not known
}

// Tells which service a name stands for. The merged converters call it with a result type that holds an unsigned number.
OptionalField<AuthScheme_1309750> ParseAuthScheme_1309750(const char* a_name);  // compared: 0x1309750
