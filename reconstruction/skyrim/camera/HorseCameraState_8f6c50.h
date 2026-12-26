// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; a sibling body named below, found by the origin check after drafting; the pinned image listing; through skyrim_shared/refs/BSPointerHandleLookup.h and bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (similar body: NiPoint3::operator=, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// HorseCameraState, ThirdPersonState, TESCameraState, PlayerInputHandler, NiPoint3, TESRace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); with the virtual functions, parameters and members of the first three; the others are partial
// mountCameraOffset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member of TESRace::data, declared here without the structures around it
// the members TESRace::unk000 and ThirdPersonState::unk30 and the later ones named unk are gaps, unread here
// ProcessMotionGesture, ProcessSixaxis, MotionGestureEvent, SixaxisEvent: CRASHLOGGER_PDB(59818@2026.10.24); the slots of PlayerInputHandler follow it too
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Adapted bodies: NiPoint3::operator= is the one of momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
#pragma once

#include "skyrim/magic/ValueModifierEffect_5e71d0.h"

// Partial declarations for the two units of this batch: the other units of these classes still keep their own.

class ButtonEvent;
class InputEvent;
class MotionGestureEvent;
class MouseMoveEvent;
class NiQuaternion;
class PlayerControlsData;
class SixaxisEvent;
class TESCamera;
class TESCameraState;
class ThumbstickEvent;
struct NiPoint2;
template <class T>
class BSTSmartPointer;

class NiPoint3
{
public:
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESRace
{
public:
    std::uint8_t unk000[0x180];  // 000
    NiPoint3 mountCameraOffset;  // 180
};
static_assert(offsetof(TESRace, mountCameraOffset) == 0x180, "TESRace::mountCameraOffset offset");

class TESCameraState
{
public:
    virtual ~TESCameraState();                                          // 00
    virtual void Begin();                                               // 01
    virtual void End();                                                 // 02
    virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState);  // 03
    virtual void GetRotation(NiQuaternion& a_rotation);                 // 04
    virtual void GetTranslation(NiPoint3& a_translation);               // 05
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);                    // 06
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);                    // 07
    virtual void Revert(BGSLoadFormBuffer* a_buf);                      // 08

    std::uint32_t refCount;  // 08
    std::uint32_t pad0C;     // 0C
    TESCamera* camera;       // 10
    std::uint32_t id;        // 18
    std::uint32_t pad1C;     // 1C
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();                                                    // 00
    virtual bool CanProcess(InputEvent* a_event);                                     // 01
    virtual void ProcessMotionGesture(MotionGestureEvent* a_event, PlayerControlsData* a_data);  // 02
    virtual void ProcessSixaxis(SixaxisEvent* a_event, PlayerControlsData* a_data);  // 03
    virtual void ProcessThumbstick(ThumbstickEvent* a_event, PlayerControlsData* a_data);  // 04
    virtual void ProcessMouseMove(MouseMoveEvent* a_event, PlayerControlsData* a_data);  // 05
    virtual void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data);  // 06

    bool inputEventHandlingEnabled;  // 08
    std::uint8_t pad09[7];           // 09
};
static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler size");

class ThirdPersonState : public TESCameraState, public PlayerInputHandler
{
public:
    ~ThirdPersonState() override;                                        // 00
    void Begin() override;                                               // 01
    void End() override;                                                 // 02
    void Update(BSTSmartPointer<TESCameraState>& a_nextState) override;  // 03
    void GetRotation(NiQuaternion& a_rotation) override;                 // 04
    void GetTranslation(NiPoint3& a_translation) override;               // 05
    void SaveGame(BGSSaveFormBuffer* a_buf) override;                    // 06
    void LoadGame(BGSLoadFormBuffer* a_buf) override;                    // 07
    void Revert(BGSLoadFormBuffer* a_buf) override;                      // 08

    bool CanProcess(InputEvent* a_event) override;                                          // 01
    void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data) override;  // 06

    virtual void SetCameraHandle(std::uint32_t& a_handle);    // 09
    virtual void Unk_0A();                                    // 0A
    virtual void ProcessWeaponDrawnChange(bool a_drawn);      // 0B
    virtual bool GetFreeRotationMode() const;                 // 0C
    virtual void SetFreeRotationMode(bool a_weaponSheathed);  // 0D
    virtual void UpdateRotation();                            // 0E
    virtual void HandleLookInput(const NiPoint2& a_input);    // 0F

    std::uint8_t unk30[0x2C];    // 30
    NiPoint3 posOffsetExpected;  // 5C
    std::uint8_t unk68[0x80];    // 68
};
static_assert(offsetof(ThirdPersonState, posOffsetExpected) == 0x5C, "ThirdPersonState::posOffsetExpected offset");
static_assert(sizeof(ThirdPersonState) == 0xE8, "ThirdPersonState size");

class HorseCameraState : public ThirdPersonState
{
public:
    ~HorseCameraState() override;                              // 00
    void Begin() override;                                     // 01
    void End() override;                                       // 02
    void SaveGame(BGSSaveFormBuffer* a_buf) override;          // 06
    void LoadGame(BGSLoadFormBuffer* a_buf) override;          // 07
    void Revert(BGSLoadFormBuffer* a_buf) override;            // 08
    void SetCameraHandle(std::uint32_t& a_handle) override;    // 09
    void Unk_0A() override;                                    // 0A
    void ProcessWeaponDrawnChange(bool a_drawn) override;      // 0B
    bool GetFreeRotationMode() const override;                 // 0C
    void SetFreeRotationMode(bool a_weaponSheathed) override;  // 0D
    void HandleLookInput(const NiPoint2& a_input) override;    // 0F

    ObjectRefHandle horseRefHandle;  // E8
    float horseCurrentDirection;     // EC
    std::uint64_t unkF0;             // F0
};
static_assert(offsetof(HorseCameraState, horseRefHandle) == 0xE8, "HorseCameraState::horseRefHandle offset");
static_assert(sizeof(HorseCameraState) == 0xF8, "HorseCameraState size");
