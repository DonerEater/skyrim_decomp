// Source exposure: mixed (community declarations; F3 sibling declarations; the contributor-owned pack).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim/camera/TESCameraState.h for TESCameraState.
// ThirdPersonState, ThirdPersonState::Begin, ThirdPersonState::SetFreeRotationMode, ThirdPersonState::Revert, ThirdPersonState::~ThirdPersonState, ThirdPersonState::CanProcess, ThirdPersonState::End, ThirdPersonState::Update, ThirdPersonState::GetRotation, ThirdPersonState::ProcessButton, ThirdPersonState::GetTranslation, ThirdPersonState::SaveGame, ThirdPersonState::LoadGame, ThirdPersonState::SetCameraHandle, ThirdPersonState::Unk_0A, ThirdPersonState::ProcessWeaponDrawnChange, ThirdPersonState::GetFreeRotationMode, ThirdPersonState::UpdateRotation, ThirdPersonState::HandleLookInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InputEvent, ButtonEvent, PlayerControlsData, BGSSaveFormBuffer, RefHandle, NiPoint2, PlayerInputHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ThirdPersonState layout fields, BGSLoadFormBuffer, Actor, PlayerCharacter, TESObjectREFR, TESForm, NiAVObject: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, Copy, HasValue, ClassTypeLeaf17eed0, QClassType: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint2 fields, NiRefObject, BSHandleRefObject, refCount, g_defaultTranslation331c458, g_defaultVec_20cf010, g_neutralInput331c658: GUESS(low) STANDIN; named after their addresses or as other units name them
// NiRefObject::DeleteThis, ThirdPersonState::unkA0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorPointer, Function8fb240, Function6af0d0, Function6d9250, ModifyRotationX, Function150, PlayerControls, RegisterHandler, g_playerControls31a5698, g_player3230778, unknown30, unkC4, unkCC, unkDE, unkDF: GUESS(low)
// ThirdPersonState::unk8C, ThirdPersonState::unkC0, ThirdPersonState::unkC8, ThirdPersonState::unkD0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::ModifyRotationZ: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESObjectREFR::Unk_6F: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// TESForm::Unk_01..Unk_3A, TESObjectREFR::Unk_3B..Unk_A1, Actor::Unk_A2..Unk_A3, NiAVObject::Unk_02..Unk_29, unknown08, unknown18, unknownC000: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim/camera/TESCameraState.h"

template <class T> class BSTSmartPointer;

class InputEvent;
class ButtonEvent;
class PlayerControlsData;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class RefHandle;

struct NiPoint2
{
    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(NiPoint2) == 0x8, "NiPoint2 size");

struct BSFixedString
{
    const char* data;  // 00

    void Copy(const BSFixedString& a_rhs);
    int HasValue() const;
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class ClassTypeLeaf17eed0
{
public:
    static const BSFixedString& QClassType();
};

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();
    volatile long refCount;  // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class BSHandleRefObject : public NiRefObject
{
public:
    static constexpr long kRefCountMask = 0x3FF;
};

class NiAVObject : public NiRefObject
{
public:
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual NiAVObject* Function150(const BSFixedString& a_name);
};

class TESForm
{
public:
    virtual ~TESForm();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    std::uint64_t unknown08[3];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm base extent");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
    virtual void Unk_55();
    virtual void Unk_56();
    virtual void Unk_57();
    virtual void Unk_58();
    virtual void Unk_59();
    virtual void Unk_5A();
    virtual void Unk_5B();
    virtual void Unk_5C();
    virtual void Unk_5D();
    virtual void Unk_5E();
    virtual void Unk_5F();
    virtual void Unk_60();
    virtual void Unk_61();
    virtual void Unk_62();
    virtual void Unk_63();
    virtual void Unk_64();
    virtual void Unk_65();
    virtual void Unk_66();
    virtual void Unk_67();
    virtual void Unk_68();
    virtual void Unk_69();
    virtual void Unk_6A();
    virtual void Unk_6B();
    virtual void Unk_6C();
    virtual void Unk_6D();
    virtual void Unk_6E();
    virtual NiAVObject* Unk_6F(bool a_flag);
    virtual void Unk_70();
    virtual void Unk_71();
    virtual void Unk_72();
    virtual void Unk_73();
    virtual void Unk_74();
    virtual void Unk_75();
    virtual void Unk_76();
    virtual void Unk_77();
    virtual void Unk_78();
    virtual void Unk_79();
    virtual void Unk_7A();
    virtual void Unk_7B();
    virtual void Unk_7C();
    virtual void Unk_7D();
    virtual void Unk_7E();
    virtual void Unk_7F();
    virtual void Unk_80();
    virtual void Unk_81();
    virtual void Unk_82();
    virtual void Unk_83();
    virtual void Unk_84();
    virtual void Unk_85();
    virtual void Unk_86();
    virtual void Unk_87();
    virtual void Unk_88();
    virtual void Unk_89();
    virtual void Unk_8A();
    virtual void Unk_8B();
    virtual void Unk_8C();
    virtual void Unk_8D();
    virtual void Unk_8E();
    virtual void Unk_8F();
    virtual void Unk_90();
    virtual void Unk_91();
    virtual void Unk_92();
    virtual void Unk_93();
    virtual void Unk_94();
    virtual void Unk_95();
    virtual void Unk_96();
    virtual void Unk_97();
    virtual void Unk_98();
    virtual void Unk_99();
    virtual void Unk_9A();
    virtual void Unk_9B();
    virtual void Unk_9C();
    virtual void Unk_9D();
    virtual void Unk_9E();
    virtual void Unk_9F();
    virtual void Unk_A0();
    virtual void Unk_A1();
};

class Actor : public TESObjectREFR
{
public:
    virtual void Unk_A2();
    virtual void Unk_A3();
    virtual float GetHeading(bool ignoreRaceSettings) const;

    float Function6af0d0() const;
    int Function6d9250() const;
    void ModifyRotationZ(float a_value);

    std::uint8_t unknown30[0x98];  // 30
    std::uint32_t fieldC8;         // C8
};
static_assert(offsetof(Actor, fieldC8) == 0xC8, "Actor fieldC8 offset");

class PlayerCharacter : public Actor
{
public:
    void ModifyRotationX(float a_value);
};

struct ActorPointer
{
    ~ActorPointer();
    Actor* pointer;
};
static_assert(sizeof(ActorPointer) == 0x8, "ActorPointer size");

class TESCamera
{
public:
    virtual ~TESCamera();
};

class PlayerCamera : public TESCamera
{
public:
    bool Function8fb240(ActorPointer& target) const;
};

class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();
    std::uint64_t unknown08;  // 08
};
static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler size");

class PlayerControls
{
public:
    void RegisterHandler(PlayerInputHandler* a_handler, bool a_priority);

    std::uint8_t unknown00[0x4B];  // 00
    bool unk4B;                    // 4B
};

extern PlayerControls* g_playerControls31a5698;
extern PlayerCharacter* g_player3230778;

extern NiPoint3 g_defaultTranslation331c458;
extern NiQuaternion g_defaultVec_20cf010;
extern NiPoint2 g_neutralInput331c658;

class ThirdPersonState : public TESCameraState, public PlayerInputHandler
{
public:
    virtual ~ThirdPersonState() ;  // 00
    virtual void Begin();  // compared: 0x8fd390  // slot 01
    virtual bool CanProcess(InputEvent* a_event) ;  // 01
    virtual void End() ;  // 02
    virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState) ;  // 03
    virtual void GetRotation(NiQuaternion& a_rotation) ;  // 04
    virtual void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_movementData) ;  // 04
    virtual void GetTranslation(NiPoint3& a_translation) ;  // 05
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 06
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 07
    virtual void Revert(BGSLoadFormBuffer* a_buf);  // compared: 0x8fe260  // slot 08
    virtual void SetCameraHandle(RefHandle& a_handle);  // 09
    virtual void Unk_0A(void);  // 0A
    virtual void ProcessWeaponDrawnChange(bool a_drawn);  // 0B
    virtual bool GetFreeRotationMode() const;  // 0C
    virtual void SetFreeRotationMode(bool a_weaponSheathed);  // compared: 0x8fdb50  // slot 0D
    virtual void UpdateRotation();  // 0E
    virtual void HandleLookInput(const NiPoint2& a_input);  // 0F

    std::uint8_t  unknown30[0x10];  // 30
    NiPoint3      translation;  // 40
    NiQuaternion  rotation;  // 4C
    NiPoint3      posOffsetExpected;  // 5C
    NiPoint3      posOffsetActual;  // 68
    float         targetZoomOffset;  // 74
    float         currentZoomOffset;  // 78
    float         targetYaw;  // 7C
    float         currentYaw;  // 80
    float         savedZoomOffset;  // 84
    float         pitchZoomOffset;  // 88
    float         unk8C;  // 8C
    NiPoint3      collisionPos;  // 90
    float         collisionPosValid;  // 9C
    NiAVObject* unkA0;  // A0
    BSFixedString animatedBoneName;  // A8
    NiQuaternion  animationRotation;  // B0
    float         unkC0;  // C0
    float         unkC4;  // C4
    float         unkC8;  // C8
    float         unkCC;  // CC
    float         unkD0;  // D0
    NiPoint2      freeRotation;  // D4
    bool          freeRotationEnabled;  // DC
    bool          stateNotActive;  // DD
    bool          unkDE;  // DE
    bool          unkDF;  // DF
    bool          toggleAnimCam;  // E0
    bool          applyOffsets;  // E1
    std::uint16_t unkE2;  // E2
    std::uint32_t unkE4;  // E4
};
static_assert(sizeof(ThirdPersonState) == 0xE8, "ThirdPersonState size");
static_assert(offsetof(ThirdPersonState, translation) == 0x40, "ThirdPersonState translation offset");
static_assert(offsetof(ThirdPersonState, toggleAnimCam) == 0xE0, "ThirdPersonState toggleAnimCam offset");
