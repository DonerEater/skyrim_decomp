// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: adapted from the merged units of the destructors of the same classes (0x9a4990, 0x9a4a00, 0x9a4a70) and of the initialisers of the same objects (0xc2ed0, 0xc2f80, 0xc3030)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// g_favoriteShoutHandler_20bc6d8, g_favoriteSpellHandler_20bc6b8, g_favoriteWeaponHandler_20bc698: GUESS(low); the names the merged units of their initialisers use
// 0x17acbb0 g_favoriteShoutHandler_20bc6d8 (teardown)
// 0x17acc30 g_favoriteSpellHandler_20bc6b8 (teardown)
// 0x17accb0 g_favoriteWeaponHandler_20bc698 (teardown)
// CI hash: 0x17acbb0 ??__Fg_favoriteShoutHandler_20bc6d8@@YAXXZ
// CI hash: 0x17acc30 ??__Fg_favoriteSpellHandler_20bc6b8@@YAXXZ
// CI hash: 0x17accb0 ??__Fg_favoriteWeaponHandler_20bc698@@YAXXZ
// Adapted bodies: the three destructors, from the merged units named above; here inline, since each teardown repeats its destructor.
#include "FavoriteShoutHandler_17acbb0.h"

// Does its own cleanup, then hands over to FavoriteItemHandler.
inline FavoriteShoutHandler::~FavoriteShoutHandler()
{
    Function73e4b0();
}

// Does its own cleanup, then hands over to FavoriteItemHandler.
inline FavoriteSpellHandler::~FavoriteSpellHandler()
{
    Function7ad400();
}

// Does its own cleanup, then hands over to FavoriteItemHandler.
inline FavoriteWeaponHandler::~FavoriteWeaponHandler()
{
    Function73e450();
}

// The handler of the favourite shouts, which lives until the game ends.
static FavoriteShoutHandler g_favoriteShoutHandler_20bc6d8;

// The handler of the favourite spells, which lives until the game ends.
static FavoriteSpellHandler g_favoriteSpellHandler_20bc6b8;

// The handler of the favourite weapons, which lives until the game ends.
static FavoriteWeaponHandler g_favoriteWeaponHandler_20bc698;
