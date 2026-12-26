// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the singleton base follows the merged unit bsaudio/BSMusicManager_11b5050 (MIT); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InterfaceStrings, BSTSingletonSDM, BSTSingletonSDMBase, BSTSDMTraits, BSTSingletonSDMOpStaticBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSDMTraits::Allocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// faderData, hudData, hudCamData, floatingQuestMarkers, consoleData, quantityData, messageBoxData, bsUIScaleformData, bsUIMessageData, bsUIAnalogData, inventoryUpdateData, refHandleUIData, tesFormUIData, loadingMenuData, kinectStateData, kinectUserEventData, inventoryMenu, console, dialogueMenu, hudMenu, mainMenu, messageBoxMenu, cursorMenu, faderMenu, magicMenu, topMenu, overlayMenu, overlayInteractionMenu, loadingMenu, tweenMenu, barterMenu, giftMenu, debugTextMenu, mapMenu, lockpickingMenu, quantityMenu, statsMenu, containerMenu, sleepWaitMenu, levelUpMenu, journalMenu, bookMenu, favoritesMenu, raceSexMenu, craftingMenu, trainingMenu, mistMenu, tutorialMenu, creditsMenu, modManagerMenu, creationClubMenu, marketplaceMenu, titleSequenceMenu, consoleNativeUIMenu, kinectMenu, loadWaitSpinner, streamingInstallMenu, textWidget, buttonBarWidget, graphWidget, textureWidget, uiMenuOK, uiMenuCancel, showText, hideText, showList, voiceReady, dmfoStr, showJournal, journalSettingsSaved, closeMenu, closingAllMenus, refreshMenu, cancelLoading, userSettingsLoaded, activityStarted, menuTextureDegradeEvent, diamondMarker: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names are the community header's, the offsets follow the order in which the constructor code at 0x1177aa0 fills the members in this build
// unk1A0, liveInstance: GUESS(low)
// Other merged headers show short views of InterfaceStrings with the one or two members they read; this is the whole object, one string longer than the community header has it.
// BSFixedString: from bscore/BSFixedString.h, labelled there.
#pragma once

#include <cstddef>

#include "../../bscore/BSFixedString.h"

template <class T>
struct BSTSingletonSDMOpStaticBuffer
{
};

template <class T, class Alloc>
struct BSTSDMTraits
{
    using Allocator = Alloc;
};

template <class Traits>
struct BSTSingletonSDMBase : Traits, Traits::Allocator
{
};

// The one instance is reachable through a static pointer.
template <class T, template <class> class Alloc>
struct BSTSingletonSDM : BSTSingletonSDMBase<BSTSDMTraits<T, Alloc<T>>>
{
    // Clears the pointer, so that nobody finds the destroyed instance.
    ~BSTSingletonSDM() { liveInstance = nullptr; }

    static T* liveInstance;  // 0x21a05c8, g_interfaceStrings21a05c8 in the merged headers
};

// The names the interface code uses over and over: message data kinds, menus, widgets and messages.
class InterfaceStrings : public BSTSingletonSDM<InterfaceStrings, BSTSingletonSDMOpStaticBuffer>
{
public:
    ~InterfaceStrings();  // compared: 0x660a60

    BSFixedString faderData;  // 008
    BSFixedString hudData;  // 010
    BSFixedString hudCamData;  // 018
    BSFixedString floatingQuestMarkers;  // 020
    BSFixedString consoleData;  // 028
    BSFixedString quantityData;  // 030
    BSFixedString messageBoxData;  // 038
    BSFixedString bsUIScaleformData;  // 040
    BSFixedString bsUIMessageData;  // 048
    BSFixedString bsUIAnalogData;  // 050
    BSFixedString inventoryUpdateData;  // 058
    BSFixedString refHandleUIData;  // 060
    BSFixedString tesFormUIData;  // 068
    BSFixedString loadingMenuData;  // 070
    BSFixedString kinectStateData;  // 078
    BSFixedString kinectUserEventData;  // 080
    BSFixedString inventoryMenu;  // 088
    BSFixedString console;  // 090
    BSFixedString dialogueMenu;  // 098
    BSFixedString hudMenu;  // 0A0
    BSFixedString mainMenu;  // 0A8
    BSFixedString messageBoxMenu;  // 0B0
    BSFixedString cursorMenu;  // 0B8
    BSFixedString faderMenu;  // 0C0
    BSFixedString magicMenu;  // 0C8
    BSFixedString topMenu;  // 0D0
    BSFixedString overlayMenu;  // 0D8
    BSFixedString overlayInteractionMenu;  // 0E0
    BSFixedString loadingMenu;  // 0E8
    BSFixedString tweenMenu;  // 0F0
    BSFixedString barterMenu;  // 0F8
    BSFixedString giftMenu;  // 100
    BSFixedString debugTextMenu;  // 108
    BSFixedString mapMenu;  // 110
    BSFixedString lockpickingMenu;  // 118
    BSFixedString quantityMenu;  // 120
    BSFixedString statsMenu;  // 128
    BSFixedString containerMenu;  // 130
    BSFixedString sleepWaitMenu;  // 138
    BSFixedString levelUpMenu;  // 140
    BSFixedString journalMenu;  // 148
    BSFixedString bookMenu;  // 150
    BSFixedString favoritesMenu;  // 158
    BSFixedString raceSexMenu;  // 160
    BSFixedString craftingMenu;  // 168
    BSFixedString trainingMenu;  // 170
    BSFixedString mistMenu;  // 178
    BSFixedString tutorialMenu;  // 180
    BSFixedString creditsMenu;  // 188
    BSFixedString modManagerMenu;  // 190
    BSFixedString creationClubMenu;  // 198
    BSFixedString unk1A0;  // 1A0
    BSFixedString marketplaceMenu;  // 1A8
    BSFixedString titleSequenceMenu;  // 1B0
    BSFixedString consoleNativeUIMenu;  // 1B8
    BSFixedString kinectMenu;  // 1C0
    BSFixedString loadWaitSpinner;  // 1C8
    BSFixedString streamingInstallMenu;  // 1D0
    BSFixedString textWidget;  // 1D8
    BSFixedString buttonBarWidget;  // 1E0
    BSFixedString graphWidget;  // 1E8
    BSFixedString textureWidget;  // 1F0
    BSFixedString uiMenuOK;  // 1F8
    BSFixedString uiMenuCancel;  // 200
    BSFixedString showText;  // 208
    BSFixedString hideText;  // 210
    BSFixedString showList;  // 218
    BSFixedString voiceReady;  // 220
    BSFixedString dmfoStr;  // 228
    BSFixedString showJournal;  // 230
    BSFixedString journalSettingsSaved;  // 238
    BSFixedString closeMenu;  // 240
    BSFixedString closingAllMenus;  // 248
    BSFixedString refreshMenu;  // 250
    BSFixedString cancelLoading;  // 258
    BSFixedString userSettingsLoaded;  // 260
    BSFixedString activityStarted;  // 268
    BSFixedString menuTextureDegradeEvent;  // 270
    BSFixedString diamondMarker;  // 278
};
static_assert(offsetof(InterfaceStrings, faderData) == 0x8, "faderData offset");
static_assert(offsetof(InterfaceStrings, hudData) == 0x10, "hudData offset");
static_assert(offsetof(InterfaceStrings, hudCamData) == 0x18, "hudCamData offset");
static_assert(offsetof(InterfaceStrings, floatingQuestMarkers) == 0x20, "floatingQuestMarkers offset");
static_assert(offsetof(InterfaceStrings, consoleData) == 0x28, "consoleData offset");
static_assert(offsetof(InterfaceStrings, quantityData) == 0x30, "quantityData offset");
static_assert(offsetof(InterfaceStrings, messageBoxData) == 0x38, "messageBoxData offset");
static_assert(offsetof(InterfaceStrings, bsUIScaleformData) == 0x40, "bsUIScaleformData offset");
static_assert(offsetof(InterfaceStrings, bsUIMessageData) == 0x48, "bsUIMessageData offset");
static_assert(offsetof(InterfaceStrings, bsUIAnalogData) == 0x50, "bsUIAnalogData offset");
static_assert(offsetof(InterfaceStrings, inventoryUpdateData) == 0x58, "inventoryUpdateData offset");
static_assert(offsetof(InterfaceStrings, refHandleUIData) == 0x60, "refHandleUIData offset");
static_assert(offsetof(InterfaceStrings, tesFormUIData) == 0x68, "tesFormUIData offset");
static_assert(offsetof(InterfaceStrings, loadingMenuData) == 0x70, "loadingMenuData offset");
static_assert(offsetof(InterfaceStrings, kinectStateData) == 0x78, "kinectStateData offset");
static_assert(offsetof(InterfaceStrings, kinectUserEventData) == 0x80, "kinectUserEventData offset");
static_assert(offsetof(InterfaceStrings, inventoryMenu) == 0x88, "inventoryMenu offset");
static_assert(offsetof(InterfaceStrings, console) == 0x90, "console offset");
static_assert(offsetof(InterfaceStrings, dialogueMenu) == 0x98, "dialogueMenu offset");
static_assert(offsetof(InterfaceStrings, hudMenu) == 0xA0, "hudMenu offset");
static_assert(offsetof(InterfaceStrings, mainMenu) == 0xA8, "mainMenu offset");
static_assert(offsetof(InterfaceStrings, messageBoxMenu) == 0xB0, "messageBoxMenu offset");
static_assert(offsetof(InterfaceStrings, cursorMenu) == 0xB8, "cursorMenu offset");
static_assert(offsetof(InterfaceStrings, faderMenu) == 0xC0, "faderMenu offset");
static_assert(offsetof(InterfaceStrings, magicMenu) == 0xC8, "magicMenu offset");
static_assert(offsetof(InterfaceStrings, topMenu) == 0xD0, "topMenu offset");
static_assert(offsetof(InterfaceStrings, overlayMenu) == 0xD8, "overlayMenu offset");
static_assert(offsetof(InterfaceStrings, overlayInteractionMenu) == 0xE0, "overlayInteractionMenu offset");
static_assert(offsetof(InterfaceStrings, loadingMenu) == 0xE8, "loadingMenu offset");
static_assert(offsetof(InterfaceStrings, tweenMenu) == 0xF0, "tweenMenu offset");
static_assert(offsetof(InterfaceStrings, barterMenu) == 0xF8, "barterMenu offset");
static_assert(offsetof(InterfaceStrings, giftMenu) == 0x100, "giftMenu offset");
static_assert(offsetof(InterfaceStrings, debugTextMenu) == 0x108, "debugTextMenu offset");
static_assert(offsetof(InterfaceStrings, mapMenu) == 0x110, "mapMenu offset");
static_assert(offsetof(InterfaceStrings, lockpickingMenu) == 0x118, "lockpickingMenu offset");
static_assert(offsetof(InterfaceStrings, quantityMenu) == 0x120, "quantityMenu offset");
static_assert(offsetof(InterfaceStrings, statsMenu) == 0x128, "statsMenu offset");
static_assert(offsetof(InterfaceStrings, containerMenu) == 0x130, "containerMenu offset");
static_assert(offsetof(InterfaceStrings, sleepWaitMenu) == 0x138, "sleepWaitMenu offset");
static_assert(offsetof(InterfaceStrings, levelUpMenu) == 0x140, "levelUpMenu offset");
static_assert(offsetof(InterfaceStrings, journalMenu) == 0x148, "journalMenu offset");
static_assert(offsetof(InterfaceStrings, bookMenu) == 0x150, "bookMenu offset");
static_assert(offsetof(InterfaceStrings, favoritesMenu) == 0x158, "favoritesMenu offset");
static_assert(offsetof(InterfaceStrings, raceSexMenu) == 0x160, "raceSexMenu offset");
static_assert(offsetof(InterfaceStrings, craftingMenu) == 0x168, "craftingMenu offset");
static_assert(offsetof(InterfaceStrings, trainingMenu) == 0x170, "trainingMenu offset");
static_assert(offsetof(InterfaceStrings, mistMenu) == 0x178, "mistMenu offset");
static_assert(offsetof(InterfaceStrings, tutorialMenu) == 0x180, "tutorialMenu offset");
static_assert(offsetof(InterfaceStrings, creditsMenu) == 0x188, "creditsMenu offset");
static_assert(offsetof(InterfaceStrings, modManagerMenu) == 0x190, "modManagerMenu offset");
static_assert(offsetof(InterfaceStrings, creationClubMenu) == 0x198, "creationClubMenu offset");
static_assert(offsetof(InterfaceStrings, unk1A0) == 0x1A0, "unk1A0 offset");
static_assert(offsetof(InterfaceStrings, marketplaceMenu) == 0x1A8, "marketplaceMenu offset");
static_assert(offsetof(InterfaceStrings, titleSequenceMenu) == 0x1B0, "titleSequenceMenu offset");
static_assert(offsetof(InterfaceStrings, consoleNativeUIMenu) == 0x1B8, "consoleNativeUIMenu offset");
static_assert(offsetof(InterfaceStrings, kinectMenu) == 0x1C0, "kinectMenu offset");
static_assert(offsetof(InterfaceStrings, loadWaitSpinner) == 0x1C8, "loadWaitSpinner offset");
static_assert(offsetof(InterfaceStrings, streamingInstallMenu) == 0x1D0, "streamingInstallMenu offset");
static_assert(offsetof(InterfaceStrings, textWidget) == 0x1D8, "textWidget offset");
static_assert(offsetof(InterfaceStrings, buttonBarWidget) == 0x1E0, "buttonBarWidget offset");
static_assert(offsetof(InterfaceStrings, graphWidget) == 0x1E8, "graphWidget offset");
static_assert(offsetof(InterfaceStrings, textureWidget) == 0x1F0, "textureWidget offset");
static_assert(offsetof(InterfaceStrings, uiMenuOK) == 0x1F8, "uiMenuOK offset");
static_assert(offsetof(InterfaceStrings, uiMenuCancel) == 0x200, "uiMenuCancel offset");
static_assert(offsetof(InterfaceStrings, showText) == 0x208, "showText offset");
static_assert(offsetof(InterfaceStrings, hideText) == 0x210, "hideText offset");
static_assert(offsetof(InterfaceStrings, showList) == 0x218, "showList offset");
static_assert(offsetof(InterfaceStrings, voiceReady) == 0x220, "voiceReady offset");
static_assert(offsetof(InterfaceStrings, dmfoStr) == 0x228, "dmfoStr offset");
static_assert(offsetof(InterfaceStrings, showJournal) == 0x230, "showJournal offset");
static_assert(offsetof(InterfaceStrings, journalSettingsSaved) == 0x238, "journalSettingsSaved offset");
static_assert(offsetof(InterfaceStrings, closeMenu) == 0x240, "closeMenu offset");
static_assert(offsetof(InterfaceStrings, closingAllMenus) == 0x248, "closingAllMenus offset");
static_assert(offsetof(InterfaceStrings, refreshMenu) == 0x250, "refreshMenu offset");
static_assert(offsetof(InterfaceStrings, cancelLoading) == 0x258, "cancelLoading offset");
static_assert(offsetof(InterfaceStrings, userSettingsLoaded) == 0x260, "userSettingsLoaded offset");
static_assert(offsetof(InterfaceStrings, activityStarted) == 0x268, "activityStarted offset");
static_assert(offsetof(InterfaceStrings, menuTextureDegradeEvent) == 0x270, "menuTextureDegradeEvent offset");
static_assert(offsetof(InterfaceStrings, diamondMarker) == 0x278, "diamondMarker offset");
static_assert(sizeof(InterfaceStrings) == 0x280, "InterfaceStrings size");
