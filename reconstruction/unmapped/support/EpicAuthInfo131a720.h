// Source exposure: mixed (the pinned image listing with its text literals; CrashLogger names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the warning has the form of the accepted unit unmapped/support/InlineText_133e780.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: reconstruction/unmapped/support/InlineText_133e780.cpp
// AuthInfo131a170, EpicAuthInfo131a720, GogAuthInfo131a8a0, AuthText131a170, kind, text, unk00C, unk010, PlatformState12fc810, GetPlatformState12fc810, GetPlatform12fc9a0, gLogChannel_20d5044, g_text1aea3d8, g_text1aea410, kWarningLevel, kAuthInfoEpic, kAuthInfoGog, kPlatformEpic, kPlatformGog, WarnAuthInfo131a540, a_kind, a_text, a_message: GUESS(low) STANDIN; named after what the two warnings are about
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj131a540.h"
#include "Obj131a580.h"

// What the program knows about the platform it runs on.
struct PlatformState12fc810;
PlatformState12fc810* GetPlatformState12fc810();                        // callee at 0x12fc810
std::int32_t GetPlatform12fc9a0(const PlatformState12fc810* a_state);  // callee at 0x12fc9a0

// The two warnings: auth-info of Epic or of GOG used on another platform.
extern const char g_text1aea3d8[];  // data at 0x1aea3d8
extern const char g_text1aea410[];  // data at 0x1aea410

// The log channel of the messages below.
extern "C" unsigned int gLogChannel_20d5044;  // data at 0x20d5044

// The level that the messages are logged at. guess: that it is the level of warnings.
constexpr std::int32_t kWarningLevel = 3;

// Kinds of auth-info, as the base class is given them.
constexpr std::int32_t kAuthInfoEpic = 5;
constexpr std::int32_t kAuthInfoGog = 6;

// Platforms, as GetPlatform12fc9a0 tells them.
constexpr std::int32_t kPlatformEpic = 7;
constexpr std::int32_t kPlatformGog = 8;

// Text the info is made from.
struct AuthText131a170
{
    const char* text;  // 00
};

// guess: proof of who the player is, of one of several kinds.
class AuthInfo131a170
{
public:
    AuthInfo131a170(std::int32_t a_kind, const AuthText131a170& a_text);  // callee at 0x131a170
    virtual ~AuthInfo131a170();

private:
    std::int32_t kind;           // 008
    std::uint8_t unk00C[4];      // 00C
    std::uint8_t unk010[0x448];  // 010, guess: two texts with room in place
};
static_assert(sizeof(AuthInfo131a170) == 0x458, "AuthInfo131a170 size");

// Logs a_message as a warning, to both outputs as far as the channel lets it through.
inline void WarnAuthInfo131a540(const char* a_message)
{
    if (!Function128c360(gLogChannel_20d5044, kWarningLevel)) {
        if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5044)) <= kWarningLevel) {
            Obj131a540::Function131a540(kWarningLevel, a_message);
        }
        if (Function128c1a0(kWarningLevel, gLogChannel_20d5044)) {
            Obj131a580::Function131a580(kWarningLevel, a_message);
        }
    }
}

// Auth-info of an Epic player.
class EpicAuthInfo131a720 : public AuthInfo131a170
{
public:
    explicit EpicAuthInfo131a720(AuthText131a170 a_text);
};

// Auth-info of a GOG player.
class GogAuthInfo131a8a0 : public AuthInfo131a170
{
public:
    explicit GogAuthInfo131a8a0(AuthText131a170 a_text);
};
