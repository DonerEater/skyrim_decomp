// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x92eb30 (reconstruction/unmapped/support/GiftMenu_92eb30.cpp).
// Adapted bodies: ContainerMenu::ContainerMenu, adapted from this project's reconstruction of 0x92eb30 (reconstruction/unmapped/support/GiftMenu_92eb30.cpp).
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x90fc30 ContainerMenu::ContainerMenu
// CI hash: 0x90fc30 ??0ContainerMenu@@QEAA@XZ
#include "ContainerMenu_90fc30.h"

// Loads the menu's movie and, when that works, asks its root for one property. Guess from the names of what
// follows: it fills the container and starts the gift hook and the blur.
ContainerMenu::ContainerMenu()
    : ptr48(nullptr)
    , ptr50(nullptr)
    , ptr58(nullptr)
    , ptr90(nullptr)
    , ptr98(nullptr)
    , ptrA0(nullptr)
    , flagA8(false)
    , ptrB0(nullptr)
    , flagB8(false)
    , flagB9(false)
    , flagBA(true)
{
    flags1C = 0xA489u;
    if (LoadGiftScaleform(g_giftMenuMgr, this, &movie10, g_containerMenuName90fc30, 2u, 0.0f)) {
        GiftGfxValue propVal;
        movie10->vtable00->getVar88(movie10, &root30, g_containerMenuRoot90fc30);
        if (root30.GetMember(g_giftPropName, &propVal)) {
            flagB9 = true;
        }
    }
    depth20 = 3u;
    unk18 = 0;
    RefreshContainer90fc30();
    InitGiftHook(g_giftInitStr);
    IncrementGiftBlur(g_giftBlurMgr);
}
