// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original, from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FreeCameraState, TESCameraState, PlayerInputHandler, TESCamera, NiAVObject::Update: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FreeCameraState::Update: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); FreeCameraState::Update at 0x8f5f50
// PlayerInputHandler::ProcessMotionGesture, PlayerInputHandler::ProcessSixaxis: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>
#include "gamebryo/nimain/NiPointer.h"

class NiPoint3
{
public:
    float x{ 0.0F };
    float y{ 0.0F };
    float z{ 0.0F };
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class NiMatrix3
{
public:
    float m[3][3];
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

class NiQuaternion
{
public:
    float w;
    float x;
    float y;
    float z;

    void ToRotation(NiMatrix3& a_out) const;
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

class NiUpdateData
{
public:
    float time;
    std::uint32_t flags;
};
static_assert(sizeof(NiUpdateData) == 0x8, "NiUpdateData size");

class NiTransform
{
public:
    NiMatrix3 rotate;
    NiPoint3 translate;
    float scale;
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiAVObject : public NiRefObject
{
public:
    void Functionee0930(NiUpdateData& a_data);

    std::uint8_t unk10[0x38];  // 10
    NiTransform local;         // 48
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");

class NiNode : public NiAVObject
{
};

template <class T> class BSTSmartPointer;

class TESCameraState
{
public:
    virtual ~TESCameraState();
    virtual void Begin();
    virtual void End();
    virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState);
    virtual void GetRotation(NiQuaternion& a_rotation);
    virtual void GetTranslation(NiPoint3& a_translation);

    std::uint32_t refCount;   // 08
    std::uint32_t pad0C;      // 0C
    class TESCamera* camera;  // 10
    std::uint32_t id;         // 18
    std::uint32_t pad1C;      // 1C
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");
static_assert(offsetof(TESCameraState, camera) == 0x10, "camera offset");

class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();
    virtual bool CanProcess(void* a_event) = 0;
    virtual void ProcessMotionGesture(void* a_event, void* a_data);
    virtual void ProcessSixaxis(void* a_event, void* a_data);
    virtual void ProcessThumbstick(void* a_event, void* a_data);
    virtual void ProcessMouseMove(void* a_event, void* a_data);
    virtual void ProcessButton(void* a_event, void* a_data);

    bool inputEventHandlingEnabled;  // 08
    std::uint8_t pad09[7];           // 09
};
static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler size");

class TESCamera
{
public:
    virtual ~TESCamera();
    virtual void SetCameraRoot(NiPointer<NiNode> a_root);
    virtual void Update();
    bool GetNode(NiPointer<NiNode>& a_out);
};

template <class T>
class BSTSmartPointer
{
public:
    T* ptr;
};

class FreeCameraState : public TESCameraState, public PlayerInputHandler
{
public:
    virtual ~FreeCameraState();
    virtual void Begin();
    virtual void End();
    virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState);
    virtual void GetRotation(NiQuaternion& a_rotation);
    virtual void GetTranslation(NiPoint3& a_translation);
    virtual bool CanProcess(void* a_event);
    virtual void ProcessButton(void* a_event, void* a_data);

    void Function8f62c0() noexcept;

    NiPoint3 translation;            // 30
    float rotationX;                 // 3C
    float rotationY;                 // 40
    float zUpDownX;                  // 44
    float zUpDownY;                  // 48
    std::int16_t verticalDirection;  // 4C
    bool useRunSpeed;                // 4E
    bool lockToZPlane;               // 4F
};
static_assert(sizeof(FreeCameraState) == 0x50, "FreeCameraState size");
static_assert(offsetof(FreeCameraState, translation) == 0x30, "translation offset");
