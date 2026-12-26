// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing); unmapped/support/MainMenu_57e180.h labelled there.
// Code origin: adapted from this project's reconstruction of 0x57e180 (reconstruction/unmapped/support/MainMenu_57e180.cpp).
// Function57fb80, Owner57fb80: GUESS(low) STANDIN
// unknown00, unknown18, movie, handler: GUESS(low) STANDIN
// g_owner57fb80Action0, g_owner57fb80Action1, g_owner57fb80Action2: GUESS(low)
// MainMenu57e180Movie, MainMenu57e180Value, available, g_mainMenu57e180Ready, g_mainMenu57e180Target, getVariable, invoke, makeFunction, methods, setMember: from unmapped/support/MainMenu_57e180.h, labelled there
// callback, target: GUESS(low) STANDIN; placeholder names
#pragma once
#include "MainMenu_57e180.h"

// Menu object that publishes its script callbacks on a movie.
class Owner57fb80
{
public:
    // Register the menu callbacks on the movie object and notify it when the bindings are ready.
    void Function57fb80();  // compared: 0x57fb80

    std::uint8_t unknown00[0x10];
    MainMenu57e180Movie* movie;
    std::uint8_t unknown18[0x18];
    void* handler;
};

extern const char g_owner57fb80Action0[];
extern const char g_owner57fb80Action1[];
extern const char g_owner57fb80Action2[];
