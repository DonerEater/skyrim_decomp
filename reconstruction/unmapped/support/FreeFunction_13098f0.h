// Source exposure: mixed (the pinned image listing; the declarations of the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PlatformStringToEnum: OBSERVED; the warning that the function writes starts with this name
// ParsePlatform_13098f0, Platform_13098f0, Platform_13098f0::All, Platform_13098f0::Bnet, Platform_13098f0::NintendoNsa, Platform_13098f0::PlayStationNetwork, Platform_13098f0::Steam, Platform_13098f0::XboxLive, Platform_13098f0::MicrosoftStore, Platform_13098f0::Epic, Platform_13098f0::Gog, Platform_13098f0::Global, a_name: GUESS(low) STANDIN; the values are named after the texts that stand for them
// Text_1a21a7c, Text_1ae83f8, Text_1ae8408, Text_1ae5458, Text_1ae8420, Text_1ae5468, Text_1ae5460, Text_1ae5444, Text_17e1060, Text_1ae842c, Text_1ae8430, Text_1ae8434, Text_18a7c40, Text_1ae8440: GUESS(low) STANDIN; texts of the image, named by address
// Adapted bodies: none.
#pragma once

#include <cstdint>

#include "FreeFunction_1400950.h"
#include "JsonText.h"

// The service that something is meant for.
enum class Platform_13098f0 : std::int32_t
{
    All = 0,
    Bnet = 1,
    NintendoNsa = 2,
    PlayStationNetwork = 3,
    Steam = 4,
    XboxLive = 5,
    MicrosoftStore = 6,
    Epic = 7,
    Gog = 8,
    Global = 9
};

extern "C" {
extern const char Text_1a21a7c[];  // the name of Bnet
extern const char Text_1ae83f8[];  // the name of NintendoNsa
extern const char Text_1ae8408[];  // the name of PlayStationNetwork
extern const char Text_1ae5458[];  // the name of Steam
extern const char Text_1ae8420[];  // the name of XboxLive
extern const char Text_1ae5468[];  // the name of MicrosoftStore
extern const char Text_1ae5460[];  // the name of Epic
extern const char Text_1ae5444[];  // the name of Gog
extern const char Text_17e1060[];  // the name of Global
extern const char Text_1ae842c[];  // the name of PlayStationNetwork, a shorter one
extern const char Text_1ae8430[];  // the name of XboxLive, a shorter one
extern const char Text_1ae8434[];  // a name that stands for All
extern const char Text_18a7c40[];  // the name of All
extern const char Text_1ae8440[];  // the warning for a name that is not known
}

// Tells which platform a name stands for.
OptionalField<Platform_13098f0> ParsePlatform_13098f0(const char* a_name);  // compared: 0x13098f0
