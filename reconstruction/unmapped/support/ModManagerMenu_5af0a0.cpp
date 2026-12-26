// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x5b7c80 (reconstruction/unmapped/support/ModManagerMenu_5b7c80.cpp).
// Adapted bodies: ModManagerMenu::~ModManagerMenu, adapted from this project's reconstruction of 0x5b7c80 (reconstruction/unmapped/support/ModManagerMenu_5b7c80.cpp).
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x5af0a0 ModManagerMenu::~ModManagerMenu
// CI hash: 0x5af0a0 ??1ModManagerMenu@@UEAA@XZ
#include "ModManagerMenu_5af0a0.h"

// Close the menu session, unregister input and reapply the saved settings.
ModManagerMenu::~ModManagerMenu()
{
    if (movie && movie->methods->check(movie, ModManagerMenuCheckName)) {
        movie->methods->invoke(movie, ModManagerMenuInvokeName, nullptr, nullptr, 0);
    }

    if (ModManagerMenuSession) {
        ModManagerMenuSession->methods->close(ModManagerMenuSession);
    }
    ModManagerMenuSession = nullptr;

    ModManagerMenuUpdate(ModManagerMenuState, false);
    ModManagerMenuRemove(ModManagerMenuEvents, static_cast<ModManagerMenuInput*>(this));
    if (ModManagerMenuTest(&ModManagerMenuFlags, 16)) {
        ModManagerMenuReset();
        ModManagerMenuClear(&ModManagerMenuFlags, 16);
    }
    ModManagerMenuResume(ModManagerMenuManager);
    auto* settings = ModManagerMenuSettings;
    // NOTE: original reads the second value before the first.
    const float secondSetting = settings[2];
    auto* value = ModManagerMenuMake(ModManagerMenuFactory, 3, 0, settings[1], secondSetting, 0.0f, 0);
    ModManagerMenuApply(&ModManagerMenuContext->target, value);
}
