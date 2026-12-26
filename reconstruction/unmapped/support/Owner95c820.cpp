// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x57e180 (reconstruction/unmapped/support/MainMenu_57e180.cpp).
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: adapted from this project's reconstruction of 0x57e180 (reconstruction/unmapped/support/MainMenu_57e180.cpp).
// 0x95c820 Owner95c820::Function95c820
// CI hash: 0x95c820 ?Function95c820@Owner95c820@@QEAAXXZ
#include "Owner95c820.h"

// Makes a callback from the menu's handler and an action number and stores it in the movie object under a name.
static inline void Owner95c820Bind(Owner95c820& menu, MainMenu57e180Value& target, const char* name, unsigned action)
{
    MainMenu57e180Value callback;
    menu.movie->methods->makeFunction(menu.movie, &callback, &menu.handler, action);
    target.setMember(name, callback);
}

// Stores the menu's thirteen callbacks in its movie object, then calls the object's own function when it has one.
void Owner95c820::Function95c820()
{
    if (!movie->methods->available(movie, g_mainMenu57e180Target)) {
        return;
    }

    MainMenu57e180Value target;
    movie->methods->getVariable(movie, &target, g_mainMenu57e180Target);

    Owner95c820Bind(*this, target, g_owner95c820InitLogin, 0);
    Owner95c820Bind(*this, target, g_owner95c820BeginLogin, 1);
    Owner95c820Bind(*this, target, g_mainMenu57e180Action1, 2);
    Owner95c820Bind(*this, target, g_mainMenu57e180Action2, 3);
    Owner95c820Bind(*this, target, g_mainMenu57e180Action7, 4);
    Owner95c820Bind(*this, target, g_mainMenu57e180Action8, 5);
    Owner95c820Bind(*this, target, g_mainMenu57e180Action3, 6);
    Owner95c820Bind(*this, target, g_mainMenu57e180Action4, 7);
    Owner95c820Bind(*this, target, g_mainMenu57e180Action5, 8);
    Owner95c820Bind(*this, target, g_mainMenu57e180Action6, 9);
    Owner95c820Bind(*this, target, g_owner95c820GetBnetUpdate, 10);
    Owner95c820Bind(*this, target, g_owner95c820BlockedByBnet, 11);
    Owner95c820Bind(*this, target, g_owner95c820BlockedByPermissions, 12);

    if (movie->methods->available(movie, g_mainMenu57e180Ready)) {
        movie->methods->invoke(movie, g_mainMenu57e180Ready, nullptr, nullptr, 0);
    }
}
