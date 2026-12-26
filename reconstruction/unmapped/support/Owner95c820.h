// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; unmapped/support/MainMenu_57e180.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x57e180 (reconstruction/unmapped/support/MainMenu_57e180.h); layout and texts from the pinned image listing.
// Function95c820, Owner95c820, unknown00, unknown18, movie, handler, g_owner95c820InitLogin, g_owner95c820BeginLogin, g_owner95c820GetBnetUpdate, g_owner95c820BlockedByBnet, g_owner95c820BlockedByPermissions: GUESS(low)
// action, callback, menu, name, target: GUESS(low) STANDIN; placeholder names
// MainMenu57e180Movie, MainMenu57e180Value, available, g_mainMenu57e180Action1, g_mainMenu57e180Action2, g_mainMenu57e180Action3, g_mainMenu57e180Action4, g_mainMenu57e180Action5, g_mainMenu57e180Action6, g_mainMenu57e180Action7, g_mainMenu57e180Action8, g_mainMenu57e180Ready, g_mainMenu57e180Target, getVariable, invoke, makeFunction, methods, setMember: from unmapped/support/MainMenu_57e180.h, labelled there
#pragma once
#include "MainMenu_57e180.h"

// A menu that binds callbacks for its movie.
class Owner95c820
{
public:
    void Function95c820();  // compared: 0x95c820

    std::uint8_t unknown00[0x10];
    MainMenu57e180Movie* movie;
    std::uint8_t unknown18[0x28];
    void* handler;
};

extern const char g_owner95c820InitLogin[];
extern const char g_owner95c820BeginLogin[];
extern const char g_owner95c820GetBnetUpdate[];
extern const char g_owner95c820BlockedByBnet[];
extern const char g_owner95c820BlockedByPermissions[];
