// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing; F4 sibling bodies named by the origin check only, not opened; F3 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; the quaternion-to-matrix body follows the merged unit cited below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:21760 (CC0-1.0), as carried by the merged unit gamebryo/nimain/NiQuaternion_2fbdf0; the sibling file itself was not opened
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:82357 resembles NiMatrix3::SetCol (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_2_o2.cpp:520 resembles NiQuaternion::ToRotation (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: NiQuaternion::ToRotation and NiMatrix3::SetCol follow the merged unit gamebryo/nimain/NiQuaternion_2fbdf0 (temporaries order and column stores)
// NiQuaternion::ToRotation, NiMatrix3::SetCol: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); body shape adapted through the merged unit, identity of the inline with the sibling function unproven
// LookHandler, PlayerInputHandler, InputEvent, IDEvent, SettingT, INISettingCollection: EXE_RTTI
// LookHandler::ProcessSixaxis, PlayerInputHandler::ProcessMotionGesture, SixaxisEvent, SixaxisEvent::orientation, MotionGestureEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::IsRangedAttackState, Actor::IsOnMount, PlayerCharacter::ModifyRotationX, TESForm::GetEquippedItemTypeId: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::ModifyRotationZ: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name carries an address suffix, left out here
// PlayerControlsData, PlayerControlsData::lookInputVec, PlayerInputHandler::inputEventHandlingEnabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InputEvent::device, InputEvent::eventType, InputEvent::next, IDEvent::userEvent, IDEvent::idCode, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint2, NiQuaternion, NiMatrix3, NiMatrix3::entry, NiMatrix3::ToEulerAnglesXYZ, Setting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCamera, PlayerCamera::bowZoomedIn, BSTimer, BSTimer::QGlobalTimeMultiplierTarget, PlayerCharacter::singleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, Character, PlayerCharacter, TESForm, ActorState1, ActorState1::meleeAttackState, Actor::actorState1, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ATTACK_STATE_ENUM, ATTACK_STATE_ENUM::kBowDraw, ATTACK_STATE_ENUM::kBowDrawn, CastingSource, CastingSource::kLeftHand, CastingSource::kRightHand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess, ActorProcess::GetEquippedRightHand: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Setting::settingValue, Setting::settingName, SettingValue, SettingValue::b, SettingValue::f, SceneGraph, SceneGraph::cameraFOV: GUESS(low)
// LookHandler::Function7b4d10: GUESS(low); named as in the merged unit skyrim/controls/PlayerControls_7adfc0.h
// LookHandler::IsAimingSpell, LookHandler::IsSixaxisAimActive, aimingSpell, LookHandler::lastEvent, LookHandler::lastPitch, LookHandler::lastYaw: GUESS(low)
// LookHandler::lastOrientationMode, LookHandler::sampleCount, LookHandler::unk10, SixaxisEvent::orientationMode, SixaxisEvent::unk2C, SixaxisEvent::unk30: GUESS(low)
// PlayerControlsData::moveInputVec, PlayerControlsData::unk10, PlayerControlsData::sixaxisLookApplied, PlayerControlsData::unk27: GUESS(low)
// PlayerCamera::unk000, SceneGraph::unk000, Actor::unk000, Actor::actorState2, Actor::unk0D0, ActorState1::unk00, PlayerInputHandler::unk09: GUESS(low)
// EquippedItemType, kBow, kCrossbow, NiQuaternion::Conjugate, ClampAlpha, IsZero: GUESS(low)
// g_bowSixaxisAimSetting20b88a8, g_spellSixaxisAimSetting20b88c0, g_sixaxisAlphaRangeSetting20b88d8, g_sixaxisAlphaFloorSetting20b88f0: GUESS(low)
// g_sixaxisFovScaleSetting20b8908, g_sixaxisTimeScaleSetting20b8920, g_defaultFovSetting20cf9d8, g_zeroPoint331c658: GUESS(low)
// g_sceneGraph3230740, g_playerCamera31a5478: GUESS(low); named as in the merged unit bsscript/ConsoleFunctions_3757c0.h
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint2
{
    // Both coordinates compare equal.
    bool IsZero(const NiPoint2& a_zero) const
    {
        return a_zero.x == x && a_zero.y == y;
    }

    float x;
    float y;
};

class NiMatrix3
{
public:
    bool ToEulerAnglesXYZ(float& a_xAngle, float& a_yAngle, float& a_zAngle) const;

    void SetCol(std::uint32_t a_column, float a_row0, float a_row1, float a_row2)
    {
        entry[0][a_column] = a_row0;
        entry[1][a_column] = a_row1;
        entry[2][a_column] = a_row2;
    }

    float entry[3][3];
};

class NiQuaternion
{
public:
    // Hamilton product: the rotation a_lhs followed by a_rhs.
    friend NiQuaternion operator*(const NiQuaternion& a_lhs, NiQuaternion a_rhs)
    {
        NiQuaternion product;
        product.x = a_lhs.x * a_rhs.w + a_lhs.w * a_rhs.x + a_lhs.y * a_rhs.z - a_lhs.z * a_rhs.y;
        product.y = a_lhs.y * a_rhs.w + a_lhs.w * a_rhs.y + a_lhs.z * a_rhs.x - a_lhs.x * a_rhs.z;
        product.z = a_lhs.w * a_rhs.z + a_lhs.x * a_rhs.y + a_lhs.z * a_rhs.w - a_lhs.y * a_rhs.x;
        product.w = a_lhs.w * a_rhs.w - a_lhs.x * a_rhs.x - a_lhs.y * a_rhs.y - a_lhs.z * a_rhs.z;
        return product;
    }

    // Writes the rotation matrix of this unit quaternion.
    void ToRotation(NiMatrix3& a_rotation) const
    {
        const float twoX = 2.0f * x;
        const float twoY = 2.0f * y;
        const float twoZ = 2.0f * z;
        const float wx = twoX * w;
        const float wy = twoY * w;
        const float wz = twoZ * w;
        const float xx = twoX * x;
        const float xy = twoY * x;
        const float xz = twoZ * x;
        const float yy = twoY * y;
        const float yz = twoZ * y;
        const float zz = twoZ * z;
        a_rotation.SetCol(0, 1.0f - (yy + zz), xy + wz, xz - wy);
        a_rotation.SetCol(1, xy - wz, 1.0f - (xx + zz), yz + wx);
        a_rotation.SetCol(2, xz + wy, yz - wx, 1.0f - (xx + yy));
    }

    // The inverse rotation of a unit quaternion: the vector part negated (callee at 0xef8d30).
    static NiQuaternion Conjugate(const NiQuaternion& a_rotation);

    float w;
    float x;
    float y;
    float z;
};
static_assert(0x10 == sizeof(NiQuaternion), "four floats");

class BSFixedString
{
public:
    const char* data;
};

class InputEvent
{
public:
    virtual ~InputEvent();

    // 08
    std::uint32_t device;
    std::uint32_t eventType;
    InputEvent*   next;
};

class IDEvent : public InputEvent
{
public:
    // 18
    BSFixedString userEvent;
    std::uint32_t idCode;
};

class SixaxisEvent : public IDEvent
{
public:
    // Copies every field; the event name through its own copy (callee at 0x7b1790).
    SixaxisEvent& operator=(const SixaxisEvent& a_other);

    // 28
    std::int32_t  orientationMode;
    std::uint32_t unk2C;
    // 30
    std::uint32_t unk30[0x14];
    // 80
    NiQuaternion  orientation;
};
static_assert(0x90 == sizeof(SixaxisEvent), "a six-axis event is 0x90 bytes");
static_assert(0x80 == offsetof(SixaxisEvent, orientation), "orientation offset");

struct PlayerControlsData
{
    NiPoint2      moveInputVec;
    // 08
    NiPoint2      lookInputVec;
    std::uint8_t  unk10[0x16];
    // 26
    bool          sixaxisLookApplied;
    std::uint8_t  unk27[0x9];
};
static_assert(0x26 == offsetof(PlayerControlsData, sixaxisLookApplied), "look flag offset");
static_assert(0x30 == sizeof(PlayerControlsData), "the controls record is 0x30 bytes");

class Setting
{
public:
    virtual ~Setting();

    union SettingValue
    {
        bool  b;
        float f;
    };

    // 08
    SettingValue settingValue;
    const char*  settingName;
};

class INISettingCollection;

template <class Collection>
class SettingT : public Setting
{
};

// Controls INI settings of the six-axis aiming (names not reproduced).
extern SettingT<INISettingCollection> g_bowSixaxisAimSetting20b88a8;
extern SettingT<INISettingCollection> g_spellSixaxisAimSetting20b88c0;
extern SettingT<INISettingCollection> g_sixaxisAlphaRangeSetting20b88d8;
extern SettingT<INISettingCollection> g_sixaxisAlphaFloorSetting20b88f0;
extern SettingT<INISettingCollection> g_sixaxisFovScaleSetting20b8908;
extern SettingT<INISettingCollection> g_sixaxisTimeScaleSetting20b8920;
// The display INI setting with the default world field of view.
extern SettingT<INISettingCollection> g_defaultFovSetting20cf9d8;

// A point whose coordinates stay zero.
extern NiPoint2 g_zeroPoint331c658;

class BSTimer
{
public:
    static float QGlobalTimeMultiplierTarget;
};

class PlayerCamera
{
public:
    std::uint8_t unk000[0x161];
    // 161
    bool         bowZoomedIn;
};

class SceneGraph
{
public:
    std::uint8_t unk000[0x13C];
    // 13C
    float        cameraFOV;
};

extern PlayerCamera* g_playerCamera31a5478;
extern SceneGraph*   g_sceneGraph3230740;

class TESForm
{
public:
    static std::int16_t GetEquippedItemTypeId(TESForm* a_item);
};

// Equipped item types as GetEquippedItemTypeId reports them.
enum EquippedItemType : std::int32_t
{
    kBow = 7,
    kCrossbow = 12
};

class ActorProcess
{
public:
    TESForm* GetEquippedRightHand() const;
};

enum class ATTACK_STATE_ENUM : std::uint32_t
{
    kBowDraw = 8,
    kBowDrawn = 10
};

struct ActorState1
{
    std::uint32_t     unk00 : 28;
    ATTACK_STATE_ENUM meleeAttackState : 4;
};

class Actor
{
public:
    bool IsOnMount() const;
    void ModifyRotationZ(float a_angle);

    std::uint8_t  unk000[0xC8];
    // C8
    ActorState1   actorState1;
    std::uint32_t actorState2;
    std::uint8_t  unk0D0[0x28];
    // F8
    ActorProcess* currentProcess;
};
static_assert(0xC8 == offsetof(Actor, actorState1), "attack state word offset");
static_assert(0xF8 == offsetof(Actor, currentProcess), "process offset");

class Character : public Actor
{
public:
    bool IsRangedAttackState() const;
};

class PlayerCharacter : public Character
{
public:
    void ModifyRotationX(float a_angle);

    static PlayerCharacter* singleton;
};

class MotionGestureEvent;

class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();
    virtual bool CanProcess(InputEvent* a_event) = 0;
    virtual void ProcessMotionGesture(MotionGestureEvent* a_event, PlayerControlsData* a_data);
    virtual void ProcessSixaxis(SixaxisEvent* a_event, PlayerControlsData* a_data);

    // 08
    bool         inputEventHandlingEnabled;
    std::uint8_t unk09[0x7];
};

enum class CastingSource : std::int32_t
{
    kLeftHand = 0,
    kRightHand = 1
};

class LookHandler : public PlayerInputHandler
{
public:
    void ProcessSixaxis(SixaxisEvent* a_event, PlayerControlsData* a_data) override;  // compared: 0x7b32a0

    // Restores the stored event and smoothing state (callee at 0x7b4d10).
    void Function7b4d10();
    // Whether the player aims a spell from the given hand (callee at 0x7b4490).
    bool IsAimingSpell(CastingSource a_hand);

    // Whether the player draws a bow or crossbow, or aims a spell, with six-axis aiming enabled.
    bool IsSixaxisAimActive()
    {
        if (g_bowSixaxisAimSetting20b88a8.settingValue.b && PlayerCharacter::singleton->IsRangedAttackState()) {
            const ATTACK_STATE_ENUM attackState = PlayerCharacter::singleton->actorState1.meleeAttackState;
            const std::int32_t itemType = TESForm::GetEquippedItemTypeId(PlayerCharacter::singleton->currentProcess->GetEquippedRightHand());
            if (itemType == kBow) {
                return attackState >= ATTACK_STATE_ENUM::kBowDraw && attackState <= ATTACK_STATE_ENUM::kBowDrawn;
            }
            if (itemType == kCrossbow) {
                return attackState == ATTACK_STATE_ENUM::kBowDrawn;
            }
        }
        bool aimingSpell = false;
        if (g_spellSixaxisAimSetting20b88c0.settingValue.b) {
            aimingSpell = IsAimingSpell(CastingSource::kLeftHand) || IsAimingSpell(CastingSource::kRightHand);
        }
        return aimingSpell;
    }

    std::uint64_t unk10;
    // 18
    SixaxisEvent  lastEvent;
    // A8
    float         lastPitch;
    float         lastYaw;
    // B0
    std::int32_t  lastOrientationMode;
    std::uint32_t sampleCount;
};
static_assert(0xB0 == offsetof(LookHandler, lastOrientationMode), "orientation mode offset");
static_assert(0xB8 == sizeof(LookHandler), "a look handler is 0xB8 bytes");

// Limits a smoothing weight to [a_floor, a_ceiling].
inline float ClampAlpha(float a_alpha, float a_floor, float a_ceiling)
{
    return a_alpha > a_ceiling ? a_ceiling : (a_alpha < a_floor ? a_floor : a_alpha);
}
