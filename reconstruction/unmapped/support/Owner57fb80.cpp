// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x57e180 (reconstruction/unmapped/support/MainMenu_57e180.cpp).
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: Function57fb80 from the callback registration of MainMenu_57e180.cpp (same project, CC0-1.0).
// 0x57fb80 Owner57fb80::Function57fb80
// CI hash: 0x57fb80 ?Function57fb80@Owner57fb80@@QEAAXXZ
#include "Owner57fb80.h"

// Register the menu callbacks on the movie object and notify it when the bindings are ready.
void Owner57fb80::Function57fb80()
{
    if (!movie || !movie->methods->available(movie, g_mainMenu57e180Target))
        return;

    MainMenu57e180Value target;
    movie->methods->getVariable(movie, &target, g_mainMenu57e180Target);

    {
        MainMenu57e180Value callback;
        movie->methods->makeFunction(movie, &callback, &handler, 0);
        target.setMember(g_owner57fb80Action0, callback);
        movie->methods->makeFunction(movie, &callback, &handler, 1);
        target.setMember(g_owner57fb80Action1, callback);
        movie->methods->makeFunction(movie, &callback, &handler, 2);
        target.setMember(g_owner57fb80Action2, callback);
    }

    if (movie->methods->available(movie, g_mainMenu57e180Ready))
        movie->methods->invoke(movie, g_mainMenu57e180Ready, nullptr, nullptr, 0);
}
