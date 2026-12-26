// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; nothing in the body was taken from it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141243ea0.cpp:127
// FirstPersonState, PlayerInputHandler: EXE_RTTI
// FirstPersonState::ProcessButton, PlayerInputHandler::ProcessMotionGesture, PlayerInputHandler::ProcessSixaxis, MotionGestureEvent, SixaxisEvent: CRASHLOGGER_PDB(59818@2026.10.24); its slot order, which has the last two before the thumbstick slot
// FirstPersonState::~FirstPersonState, FirstPersonState::Begin, FirstPersonState::End, FirstPersonState::Update, FirstPersonState::GetRotation, FirstPersonState::GetTranslation, FirstPersonState::SaveGame, FirstPersonState::LoadGame, FirstPersonState::Revert, FirstPersonState::CanProcess, a_nextState, a_rotation, a_translation, a_buf, a_movementData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/F/FirstPersonState.h
// PlayerInputHandler::~PlayerInputHandler, PlayerInputHandler::CanProcess, PlayerInputHandler::ProcessThumbstick, PlayerInputHandler::ProcessMouseMove, PlayerInputHandler::ProcessButton, PlayerInputHandler::inputEventHandlingEnabled, a_event, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/P/PlayerInputHandler.h
// UserEvents, UserEvents::togglePOV, UserEvents::zoomOut, PlayerControlsData, ThumbstickEvent, MouseMoveEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); UserEvents is a partial view
// g_holdDelay20b8650, g_userEvents32048d0: GUESS(low); the words as in the merged units skyrim/controls/TogglePOVHandler_7b3bc0.h, which declares only the value inside the first record, and skyrim/controls/QuickSaveLoadHandler_961dd0.h
// FirstPersonState::togglePressed, g_switchDelay20ba0f0: GUESS(low); roles read from the listing
// PlayerInputHandler::unk09, PlayerInputHandler::unk0A, PlayerInputHandler::unk0C, UserEvents::unk000, UserEvents::unk078, FirstPersonState::unk30, FirstPersonState::unk8D: GUESS(low)
// TESCameraState, PlayerCamera: from skyrim/camera/TESCamera_8f54b0.h; InputEvent, ButtonEvent: from skyrim/controls/InputEvent_95fb80.h; Setting: from bsmain/Setting_116fda0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsmain/Setting_116fda0.h"
#include "skyrim/camera/TESCamera_8f54b0.h"
#include "skyrim/controls/InputEvent_95fb80.h"

class MotionGestureEvent;
class MouseMoveEvent;
class PlayerControlsData;
class SixaxisEvent;
class ThumbstickEvent;

// The names of what the player can do. Partial view.
class UserEvents
{
public:
    std::uint64_t unk000[14];  // 000
    BSFixedString togglePOV;   // 070
    std::uint64_t unk078[47];  // 078
    BSFixedString zoomOut;     // 1F0
};
static_assert(offsetof(UserEvents, togglePOV) == 0x70, "UserEvents::togglePOV offset");
static_assert(offsetof(UserEvents, zoomOut) == 0x1F0, "UserEvents::zoomOut offset");

extern UserEvents* g_userEvents32048d0;  // rva: 0x32048d0

// How long the view button must have been held when it is released (a settings value).
extern Setting g_holdDelay20b8650;  // rva: 0x20b8650
// How long the view button must stay down before the camera leaves first person (a settings value).
extern Setting g_switchDelay20ba0f0;  // rva: 0x20ba0f0

// Slots: the virtual table of this class has seven, and the compared ProcessButton stands in 06 of FirstPersonState's table for this
// base. The order of 02 to 05 is that of the CrashLogger type; the community header numbers an older version without 02 and 03.
class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();                                                               // 00
    virtual bool CanProcess(InputEvent* a_event) = 0;                                            // 01
    virtual void ProcessMotionGesture(MotionGestureEvent* a_event, PlayerControlsData* a_data);  // 02
    virtual void ProcessSixaxis(SixaxisEvent* a_event, PlayerControlsData* a_data);              // 03
    virtual void ProcessThumbstick(ThumbstickEvent* a_event, PlayerControlsData* a_data);        // 04
    virtual void ProcessMouseMove(MouseMoveEvent* a_event, PlayerControlsData* a_data);          // 05
    virtual void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data);                // 06

    bool          inputEventHandlingEnabled;  // 08
    std::uint8_t  unk09;                      // 09
    std::uint16_t unk0A;                      // 0A
    std::uint32_t unk0C;                      // 0C
};
static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler size");

class FirstPersonState : public TESCameraState, public PlayerInputHandler
{
public:
    ~FirstPersonState() override;                                                           // 00
    void Begin() override;                                                                  // 01
    void End() override;                                                                    // 02
    void Update(BSTSmartPointer<TESCameraState>& a_nextState) override;                     // 03
    void GetRotation(NiQuaternion& a_rotation) override;                                    // 04
    void GetTranslation(NiPoint3& a_translation) override;                                  // 05
    void SaveGame(BGSSaveFormBuffer* a_buf) override;                                       // 06
    void LoadGame(BGSLoadFormBuffer* a_buf) override;                                       // 07
    void Revert(BGSLoadFormBuffer* a_buf) override;                                         // 08
    bool CanProcess(InputEvent* a_event) override;                                          // 01
    void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_movementData) override;  // 06

    std::uint8_t unk30[0x5C];    // 30
    bool         togglePressed;  // 8C
    std::uint8_t unk8D[0x3];     // 8D
};
static_assert(offsetof(FirstPersonState, togglePressed) == 0x8C, "FirstPersonState::togglePressed offset");
static_assert(sizeof(FirstPersonState) == 0x90, "FirstPersonState size");
