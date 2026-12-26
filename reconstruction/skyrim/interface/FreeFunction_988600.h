// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through the included AutoMemContext.h; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the test follows Function988e30 of unmapped/support/FreeFunction_988e30.cpp, the camera and the state stand-ins follow skyrim_shared/saveload/BGSSaveLoadManager_6231f0.h; names as labelled below
// Adapted bodies: CanOpenTweenMenu, after Function988e30 in unmapped/support/FreeFunction_988e30.cpp (CC0-1.0); PlayerCamera::QCameraEquals, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/P/PlayerCamera.cpp (MIT), without its null test
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function988600, CanOpenTweenMenu, handle: GUESS(low)
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because no merged header has both functions
// PlayerCharacter::Function75d3c0, PlayerCharacter::Function75e150, g_player3230778: GUESS(low); named as in skyrim_shared/actors/PlayerCharacter_75d3c0.h and PlayerCharacter_69f950.h
// PlayerCamera, PlayerCamera::QCameraEquals, a_cameraState, PlayerCamera::currentState, PlayerCamera::cameraStates, TESCameraState, CameraStates, CameraStates::CameraState, CameraStates::kAnimated, CameraStates::kTotal: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again, with the four types below, because the header that has them also declares a player and a save manager without the functions called here
// PlayerCamera::HasFurnitureCameraStateNowOrQueued: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCamera::unk000, PlayerCamera::unk30, g_playerCamera31a5478: GUESS(low)
// State31a5720, State31a5720::unk00, State31a5720::unk20, g_state31a5720: GUESS(low) STANDIN; State31a5720 is declared again because the merged BGSSaveLoadManager_6231f0.h, which has it, belongs to the save manager
// RefrDispatcher, RefrDispatcher::Function5503f0, a_handle, g_refrDispatcher31df410: GUESS(low) STANDIN; RefrDispatcher is declared again for the same reason
// BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again as a plain number, which is all the callee needs
// BSPointerHandle::handle, g_playerHandle3230774: GUESS(low)
// BSFixedString, BSFixedString::data, IUIMessageData, a_menuName, a_type, a_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSFixedString is declared again without a constructor, the names are only passed on
// UI_MESSAGE_TYPE, UI_MESSAGE_TYPE::kShow, UI_MESSAGE_TYPE::kHide, UIMessageQueue, UIMessageQueue::AddMessage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); UIMessageQueue is declared again because the merged headers of the class belong to single menus
// InterfaceStrings, InterfaceStrings::tweenMenu, InterfaceStrings::favoritesMenu: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because no merged header has both names
// InterfaceStrings::unk000, InterfaceStrings::unk0F8, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8: GUESS(low)
// ShowNotification991a30, a_text, a_sound, a_cancelIfAlreadyQueued: GUESS(low); declared as in the merged unit bsscript/Actor_9ff9b0.h
// GameSettingCollection: EXE_RTTI
// BGSSaveLoadManager: EXE_RTTI STANDIN; declared again because the merged skyrim_shared/saveload/BGSSaveLoadManager_6233c0.h brings another Setting class than bsmain/SettingT.h
// BGSSaveLoadManager::IsAutosaveDue: GUESS(low); named as in that header
// g_prefSetting20bc7d0, SettingT: from bsmain/SettingT_c32f0.h and bsmain/SettingT.h, labelled there
// g_setting20ac4f8, g_flag3258ab0, g_saveLoadManager3223e60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/SettingT_c32f0.h"

class PlayerCharacter
{
public:
    bool Function75d3c0();        // compared callee: 0x75d3c0
    bool Function75e150() const;  // compared callee: 0x75e150
};

class TESCameraState;

struct CameraStates
{
    enum CameraState
    {
        kAnimated = 8,
        kTotal = 13
    };
};

// The camera of the player; only the members the compared code uses are named.
class PlayerCamera
{
public:
    // Whether the current state is the given one of the camera's own states.
    bool QCameraEquals(CameraStates::CameraState a_cameraState) const { return currentState == cameraStates[a_cameraState]; }

    bool HasFurnitureCameraStateNowOrQueued() const;  // callee at 0x8f9500

    std::uint8_t    unk000[0x28];                        // 00
    TESCameraState* currentState;                        // 28
    std::uint8_t    unk30[0x88];                         // 30
    TESCameraState* cameraStates[CameraStates::kTotal];  // B8
};
static_assert(offsetof(PlayerCamera, currentState) == 0x28, "PlayerCamera::currentState offset");
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "PlayerCamera::cameraStates offset");

struct State31a5720
{
    std::uint8_t unk00[0x20];  // 00
    std::int32_t unk20;        // 20
};
static_assert(offsetof(State31a5720, unk20) == 0x20, "State31a5720::unk20 offset");

class BSPointerHandle
{
public:
    std::uint32_t handle;  // 0
};

struct RefrDispatcher
{
    bool Function5503f0(BSPointerHandle* a_handle);  // callee at 0x5503f0
};

class BSFixedString
{
public:
    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

// The names of the menus; only the two used here are declared.
class InterfaceStrings
{
public:
    std::uint8_t  unk000[0xF0];   // 000
    BSFixedString tweenMenu;      // 0F0
    std::uint8_t  unk0F8[0x60];   // 0F8
    BSFixedString favoritesMenu;  // 158
};
static_assert(offsetof(InterfaceStrings, tweenMenu) == 0xF0, "InterfaceStrings::tweenMenu offset");
static_assert(offsetof(InterfaceStrings, favoritesMenu) == 0x158, "InterfaceStrings::favoritesMenu offset");

enum class UI_MESSAGE_TYPE
{
    kShow = 1,
    kHide = 3
};

class IUIMessageData;

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

// The save manager; only the test of the autosave time is declared.
class BGSSaveLoadManager
{
public:
    bool IsAutosaveDue() const;  // compared callee: 0x6233c0
};

void ShowNotification991a30(const char* a_text, const char* a_sound, bool a_cancelIfAlreadyQueued);  // compared callee: 0x991a30

class GameSettingCollection;

extern State31a5720*                   g_state31a5720;             // data at 0x31a5720
extern PlayerCharacter*                g_player3230778;            // data at 0x3230778
extern BSPointerHandle                 g_playerHandle3230774;      // data at 0x3230774
extern RefrDispatcher*                 g_refrDispatcher31df410;    // data at 0x31df410
extern PlayerCamera*                   g_playerCamera31a5478;      // data at 0x31a5478
extern BGSSaveLoadManager*             g_saveLoadManager3223e60;   // data at 0x3223e60
extern SettingT<GameSettingCollection> g_setting20ac4f8;           // data at 0x20ac4f8; a setting with a text
extern bool                            g_flag3258ab0;              // data at 0x3258ab0
extern InterfaceStrings*               g_interfaceStrings21a05c8;  // data at 0x21a05c8
extern UIMessageQueue*                 g_uiMessageQueue21a05c0;    // data at 0x21a05c0

// Whether nothing stands in the way of the menu: the test that Function988e30 returns.
inline bool CanOpenTweenMenu()
{
    if (g_state31a5720->unk20 != 0 || !g_player3230778->Function75e150()) {
        return false;
    }

    BSPointerHandle handle = g_playerHandle3230774;
    return !g_refrDispatcher31df410->Function5503f0(&handle) &&
           !g_playerCamera31a5478->QCameraEquals(CameraStates::kAnimated) &&
           !g_playerCamera31a5478->HasFurnitureCameraStateNowOrQueued();
}

void Function988600();  // compared: 0x988600
