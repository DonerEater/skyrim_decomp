// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; unmapped/support/GiftMenu_92eb30.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x92eb30 (reconstruction/unmapped/support/GiftMenu_92eb30.cpp).
// ContainerMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// ContainerMenu::ptr48, ContainerMenu::ptr50, ContainerMenu::ptr58, ContainerMenu::array60, ContainerMenu::array78, ContainerMenu::ptr90, ContainerMenu::ptr98, ContainerMenu::ptrA0, ContainerMenu::flagA8, ContainerMenu::ptrB0, ContainerMenu::flagB8, ContainerMenu::flagB9, ContainerMenu::flagBA, ContainerMenu::root30: GUESS(low)
// g_containerMenuName90fc30, g_containerMenuRoot90fc30, RefreshContainer90fc30: GUESS(low)
// propVal: GUESS(low) STANDIN; placeholder names
// GetMember, GiftArray58, GiftGfxValue, GiftMenuBase, IncrementGiftBlur, InitGiftHook, LoadGiftScaleform, g_giftBlurMgr, g_giftInitStr, g_giftMenuMgr, g_giftPropName, getVar88, vtable00: from unmapped/support/GiftMenu_92eb30.h, labelled there
// GiftMenuBase::movie10, GiftMenuBase::unk18, GiftMenuBase::flags1C, GiftMenuBase::depth20: GUESS(low); declared in the included GiftMenu_92eb30.h
// 0xA489, 3: OBSERVED; the values the image writes to flags1C and depth20; their meaning is not known
// 2, 0.0: OBSERVED; the last two arguments the image passes to LoadGiftScaleform; their meaning is not known
#pragma once

#include <cstddef>
#include "GiftMenu_92eb30.h"

extern const char g_containerMenuName90fc30[];
extern const char g_containerMenuRoot90fc30[];
void RefreshContainer90fc30();

// Guess from its name: the menu that moves items between the player and a container.
class ContainerMenu : public GiftMenuBase
{
public:
    ContainerMenu();  // compared: 0x90fc30

    GiftGfxValue root30;  // 30
    void* ptr48;          // 48
    void* ptr50;          // 50
    void* ptr58;          // 58
    GiftArray58 array60;  // 60
    GiftArray58 array78;  // 78
    void* ptr90;          // 90
    void* ptr98;          // 98
    void* ptrA0;          // A0
    bool flagA8;          // A8
    void* ptrB0;          // B0
    bool flagB8;          // B8
    bool flagB9;          // B9
    bool flagBA;          // BA
};
static_assert(offsetof(ContainerMenu, array78) == 0x78, "ContainerMenu::array78 offset");
static_assert(sizeof(ContainerMenu) == 0xC0, "ContainerMenu size");
