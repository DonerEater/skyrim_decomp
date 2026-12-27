// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim/camera/TESCameraState.h for TESCameraState.
// PlayerInputHandler, inputEventHandlingEnabled, ThumbstickEvent, MouseMoveEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ProcessMotionGesture, ProcessSixaxis, MotionGestureEvent, SixaxisEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// unk09, unk0A, unk0C: GUESS(low)
// FirstPersonState, FirstPersonState::Begin, FirstPersonState::~FirstPersonState, FirstPersonState::CanProcess, FirstPersonState::End, FirstPersonState::Update, FirstPersonState::GetRotation, FirstPersonState::ProcessButton, FirstPersonState::GetTranslation, FirstPersonState::SaveGame, FirstPersonState::LoadGame, FirstPersonState::Revert: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InputEvent, ButtonEvent, PlayerControlsData, BGSSaveFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk30, unk34, unk38, unk3C, unk40, unk44, unk80, unk84, unk89, PlayerStandin, unk54, unk58, unk5C, g_player3230778, CallPlayer748d10, PlayerControlsStandin, RegisterHandler, gPlayerControls31a5698, DefaultVec331c458, x, y, z: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim/camera/TESCameraState.h"

class InputEvent;
class ButtonEvent;
class ThumbstickEvent;
class MouseMoveEvent;
class MotionGestureEvent;
class SixaxisEvent;
class PlayerControlsData;
class BGSSaveFormBuffer;
template <typename T>
class BSTSmartPointer;

// PlayerStandin: GUESS(low); the player singleton the begin entry drives and reads.
class PlayerStandin
{
public:
    void CallPlayer748d10(bool a_flag);

    std::uint8_t unk00[0x54];
    std::uint32_t unk54;
    std::uint32_t unk58;
    std::uint32_t unk5C;
};

extern PlayerStandin* g_player3230778;

// The part of a camera state that input events are sent to.
class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();                                                          // 00
    virtual bool CanProcess(InputEvent* a_event);                                           // 01
    virtual void ProcessMotionGesture(MotionGestureEvent* a_event, PlayerControlsData* a_data);  // 02
    virtual void ProcessSixaxis(SixaxisEvent* a_event, PlayerControlsData* a_data);         // 03
    virtual void ProcessThumbstick(ThumbstickEvent* a_event, PlayerControlsData* a_data);   // 04
    virtual void ProcessMouseMove(MouseMoveEvent* a_event, PlayerControlsData* a_data);     // 05
    virtual void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data);           // 06

    bool          inputEventHandlingEnabled;  // 08
    std::uint8_t  unk09;                      // 09
    std::uint16_t unk0A;                      // 0A
    std::uint32_t unk0C;                      // 0C
};
static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler size");

// PlayerControlsStandin: GUESS(low); holder of the handler registration entry.
class PlayerControlsStandin
{
public:
    void RegisterHandler(PlayerInputHandler* a_handler, int a_mode);
};

extern PlayerControlsStandin* gPlayerControls31a5698;

struct DefaultVec331c458
{
    float x;
    float y;
    float z;
};

extern const DefaultVec331c458 gDefaultVec331c458;

class FirstPersonState : public TESCameraState, public PlayerInputHandler
{
public:
    virtual ~FirstPersonState() ;  // 00
    virtual void Begin();  // compared: 0x8f46d0  // slot 01
    virtual bool CanProcess(InputEvent* a_event) ;  // 01
    virtual void End() ;  // 02
    virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState) ;  // 03
    virtual void GetRotation(NiQuaternion& a_rotation) ;  // 04
    virtual void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_movementData) ;  // 04
    virtual void GetTranslation(NiPoint3& a_translation) ;  // 05
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 06
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 07
    virtual void Revert(BGSLoadFormBuffer* a_buf) ;  // 08

    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint32_t unk38;  // 38
    float unk3C;  // 3C
    float unk40;  // 40
    float unk44;  // 44
    std::uint8_t unknown48[0x38];  // 48
    float unk80;  // 80
    float unk84;  // 84
    std::uint8_t unknown88;  // 88
    bool unk89;  // 89
    std::uint8_t unknown8A[0x6];  // 8A
};
static_assert(sizeof(FirstPersonState) == 0x90, "FirstPersonState size");
static_assert(offsetof(FirstPersonState, unk30) == 0x30, "FirstPersonState unk30 offset");
static_assert(offsetof(FirstPersonState, unk80) == 0x80, "FirstPersonState unk80 offset");
static_assert(offsetof(FirstPersonState, unk89) == 0x89, "FirstPersonState unk89 offset");
