// Source exposure: mixed (community declarations; FO4 sibling declarations; the contributor-owned pack; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FirstPersonState, firstPersonCameraObj, NiAVObject, world, rotate, NiMatrix3: CRASHLOGGER_PDB(59818@2026.10.24)
// NiQuaternion, FromEulerAnglesXYZ, ToEulerAngles, GetRotationX: GUESS(low)
// NiQuaternion::FromRotation, NiMatrix3::FromEulerAnglesZXY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HandleEntry, g_handleTable, g_player3230778, angleA, angleB, angleC, unk68, unk8B: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class NiMatrix3
{
public:
    float entry[3][3];  // 00

    void Functioneddc30(float& a_first, float& a_second, float& a_third) const;  // 0xeddc30
    void ToEulerAngles(float& a_x, float& a_y, float& a_z) const;               // 0xedf800
    void FromEulerAnglesZXY(float a_x, float a_y, float a_z);                   // 0xedf900
};

struct NiTransform
{
    NiMatrix3 rotate;  // 00
};

struct NiAVObject
{
    std::uint8_t unk00[0x7C];  // 00
    NiTransform world;         // 7C
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");

class NiQuaternion
{
public:
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C

    void FromEulerAnglesXYZ(float a_x, float a_y, float a_z);  // 0xef9110
    void FromRotation(const NiMatrix3& a_rotation);             // 0xef9250
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

struct HandleEntry
{
    std::uint32_t flags;  // 00
    std::uint32_t unk04;  // 04
    struct RefCounted* ptr;  // 08
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");

struct RefCounted
{
    virtual ~RefCounted();
    std::uint32_t unk08;  // 08

    std::uint32_t GetRefCount() const noexcept { return unk08; }
};

extern HandleEntry g_handleTable[];  // 0x21a4280

class PlayerCharacter
{
public:
    float GetRotationX();  // 0x692ea0

    std::uint8_t unk00[0x1F0];  // 00
    std::uint32_t handle1F0;    // 1F0
};
extern PlayerCharacter* g_player3230778;  // 0x3230778

extern const NiQuaternion g_defaultQuat20cf010;  // 0x20cf010

class InputEvent;
class ButtonEvent;
class PlayerControlsData;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
template <typename T>
class BSTSmartPointer;

class TESCameraState
{
public:
    virtual ~TESCameraState();
    virtual void Begin();
    virtual void End();
    virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState);
    virtual void GetRotation(NiQuaternion& a_rotation);
    virtual void GetTranslation(struct NiPoint3& a_translation);
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);

    std::uint8_t unknown08[0x8];  // 08
    void* camera;                 // 10
    std::uint64_t unknown18;      // 18
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

class FirstPersonState : public TESCameraState
{
public:
    virtual ~FirstPersonState();  // 00
    virtual void Begin();         // 01
    virtual bool CanProcess(InputEvent* a_event);  // 01
    virtual void End();           // 02
    virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState);  // 03
    virtual void GetRotation(NiQuaternion& a_rotation);  // compared: 0x8f51b0  // slot 04
    virtual void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_movementData);  // 04
    virtual void GetTranslation(NiPoint3& a_translation);  // 05
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);  // 06
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // 07
    virtual void Revert(BGSLoadFormBuffer* a_buf);  // 08

    std::uint8_t unknown20[0x38];  // 20
    NiAVObject* firstPersonCameraObj;  // 58
    std::uint8_t unknown60[0x8];   // 60
    float unk68;                   // 68
    std::uint8_t unknown6C[0x1F];  // 6C
    bool unk8B;                    // 8B
    std::uint8_t unknown8C[0x4];   // 8C
};
static_assert(sizeof(FirstPersonState) == 0x90, "FirstPersonState size");
static_assert(offsetof(FirstPersonState, firstPersonCameraObj) == 0x58, "FirstPersonState firstPersonCameraObj offset");
static_assert(offsetof(FirstPersonState, unk68) == 0x68, "FirstPersonState unk68 offset");
static_assert(offsetof(FirstPersonState, unk8B) == 0x8B, "FirstPersonState unk8B offset");
