// Source exposure: mixed (community declarations; sibling declarations; the contributor-owned pack).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCamera, PlayerCamera::ToggleFreeCameraMode, PlayerCamera::~PlayerCamera, PlayerCamera::SetCameraRoot, TESCamera::~TESCamera, TESCamera::SetCameraRoot, TESCamera::Update, TESCamera::SetState, CameraStates, CameraState, kFirstPerson, kFree, kTween, kTotal, BSTSmartPointer, BSTArrayBase, BSTSmallArrayHeapAllocator, BSTSingletonSDM, BSSpinLock, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCamera, TESCamera: STANDIN EXE_RTTI
// PlayerCamera, PlayerCamera::ctor, TESCamera, TESCameraState, tempReturnStates, cameraStates, currentState, cameraTarget, worldFOV, firstPersonFOV, allowAutoVanityMode, bowZoomedIn, isWeapSheathed, isProcessed: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCamera::PlayerCamera, TESCamera::TESCamera: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESCamera::currentState, PlayerCamera::cameraStates, PlayerCamera::cameraTarget, PlayerCamera::tempReturnStates, PlayerCamera::unk120, PlayerCamera::rigidBody, PlayerCamera::objectFadeHandle, PlayerCamera::lock, PlayerCamera::worldFOV, PlayerCamera::firstPersonFOV, PlayerCamera::pos, PlayerCamera::idleTimer, PlayerCamera::yaw, PlayerCamera::unk158, PlayerCamera::unk15C, PlayerCamera::allowAutoVanityMode, PlayerCamera::bowZoomedIn, PlayerCamera::isWeapSheathed, PlayerCamera::isProcessed, PlayerCamera::unk164, PlayerCamera::unk165, PlayerCamera::SetState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCameraBasePad, Orientation8f60c0, NiPoint3, NiQuaternion, BSTPoint2, BSTPoint3, BSTSmallArray, bhkRigidBody, NiNode, InitializeCameraShakeMesh, FreeCameraState, FreeCameraState::SetRotationFromMatrix, Main, Main::singleton, kNullHandle, g_playerCamera31a5478, g_autoVanityMode20ba3f0, g_worldFOV20cf9e0, g_firstPersonFOV20cf9f8, CameraReturnStates::Replace8fc200, CameraReturnStates::Push8fc730, BSTSmartPointer::ptr, BSTSingletonSDM::liveInstance, BSTSmallArray::~BSTSmallArray, BSTSingletonSDM::~BSTSingletonSDM, NiPointer::~NiPointer: GUESS(low)
// BSTPoint2::x, BSTPoint2::y, BSTPoint3::x, BSTPoint3::y, BSTPoint3::z, FreeCameraState::translation, Main::freezeTime, BSTSmartPointer::get, BSTArrayBase::_size, BSTSmallArrayHeapAllocator::_capacity, BSTSmallArrayHeapAllocator::_local: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCamera::ToggleFreeCameraMode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018faf0.cpp:205 resembles BSTSingletonSDM::BSTSingletonSDM (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class TESCamera;
class TESCameraState;
class bhkRigidBody;
class NiNode;
struct Orientation8f60c0;

class Main
{
public:
    static Main* singleton;
    std::uint8_t unknown00[0x16];
    bool freezeTime;
};
static_assert(offsetof(Main, freezeTime) == 0x16, "Main freezeTime offset");

struct BSTPoint2
{
    float x;
    float y;
};

struct BSTPoint3
{
    float x;
    float y;
    float z;
};

struct NiPoint3
{
    float x;
    float y;
    float z;
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiQuaternion
{
    float w;
    float x;
    float y;
    float z;
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

template <class T>
class NiPointer
{
public:
    ~NiPointer();

    T* ptr;
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer();
    ~BSTSmartPointer();

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }

    T* ptr;
};
static_assert(sizeof(BSTSmartPointer<TESCameraState>) == 0x8, "BSTSmartPointer size");

class BSTArrayBase
{
public:
    BSTArrayBase();
    ~BSTArrayBase();

    std::uint32_t _size;
};

template <class T, std::uint32_t N>
class BSTSmallArrayHeapAllocator
{
public:
    BSTSmallArrayHeapAllocator() :
        _capacity(0),
        _local(1)
    {
    }

    std::uint32_t _capacity : 31;
    std::uint32_t _local : 1;

    union
    {
        T* heap;
        T localValues[N];
    };
};

template <class T, std::uint32_t N>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<T, N>, public BSTArrayBase
{
public:
    BSTSmallArray() : BSTSmallArrayHeapAllocator<T, N>(), BSTArrayBase() {}
    ~BSTSmallArray();
    void Replace8fc200(T a_state);
    void Push8fc730(T* a_slot);
};

template <class T>
class BSTSingletonSDM
{
public:
    BSTSingletonSDM()
    {
        liveInstance = static_cast<T*>(this);
    }
    ~BSTSingletonSDM();

    static T* liveInstance;
};

struct BSSpinLock
{
    std::uint32_t owningThread;
    std::uint32_t lockCount;
};

enum class CameraState : std::uint32_t
{
    kFirstPerson = 0,
    kAutoVanity = 1,
    kVATS = 2,
    kFree = 3,
    kIronSights = 4,
    kFurniture = 5,
    kPCTransition = 6,
    kTween = 7,
    kAnimated = 8,
    kThirdPerson = 9,
    kMount = 10,
    kBleedout = 11,
    kDragon = 12,
    kTotal = 13
};

class TESCameraState
{
public:
    virtual ~TESCameraState();
    virtual void Begin();
    virtual void End();
    virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState);
    virtual void GetRotation(NiQuaternion& a_rotation);
    virtual void GetTranslation(NiPoint3& a_translation);

    std::uint32_t refCount;
    std::uint32_t pad0C;
    TESCamera* camera;
    std::uint32_t id;
    std::uint32_t pad1C;
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

class TESCamera
{
public:
    TESCamera();
    virtual ~TESCamera();
    virtual void SetCameraRoot(NiPointer<NiNode> a_root);
    virtual void Update();
    void SetState(TESCameraState* a_state);

    BSTPoint2 rotationInput;
    BSTPoint3 translationInput;
    float zoomInput;
    NiPointer<NiNode> cameraRoot;
    BSTSmartPointer<TESCameraState> currentState;
    bool enabled;
    std::uint8_t pad31;
    std::uint16_t pad32;
    std::uint32_t pad34;
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");
static_assert(offsetof(TESCamera, currentState) == 0x28, "TESCamera currentState offset");

class PlayerCameraBasePad
{
};

class PlayerCamera : public TESCamera, public PlayerCameraBasePad, public BSTSingletonSDM<PlayerCamera>
{
public:
    PlayerCamera();
    virtual ~PlayerCamera();
    virtual void SetCameraRoot(NiPointer<NiNode> a_root);
    void ToggleFreeCameraMode(bool a_freezeTime);
    TESCameraState* PopParentCameraState();

    std::uint32_t cameraTarget;
    BSTSmallArray<TESCameraState*, 13> tempReturnStates;
    BSTSmartPointer<TESCameraState> cameraStates[13];
    void* unk120;
    NiPointer<bhkRigidBody> rigidBody;
    std::uint32_t objectFadeHandle;
    BSSpinLock lock;
    float worldFOV;
    float firstPersonFOV;
    NiPoint3 pos;
    float idleTimer;
    float yaw;
    std::uint32_t unk158;
    std::uint32_t unk15C;
    bool allowAutoVanityMode;
    bool bowZoomedIn;
    bool isWeapSheathed;
    bool isProcessed;
    std::uint8_t unk164;
    std::uint8_t unk165;
};
static_assert(sizeof(PlayerCamera) == 0x168, "PlayerCamera size");
static_assert(offsetof(PlayerCamera, tempReturnStates) == 0x40, "tempReturnStates offset");
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "cameraStates offset");
static_assert(offsetof(PlayerCamera, allowAutoVanityMode) == 0x160, "allowAutoVanityMode offset");

class FreeCameraState : public TESCameraState
{
public:
    void SetRotationFromMatrix(Orientation8f60c0* a_source);

    std::uint8_t unknown20[0x10];
    NiPoint3 translation;
    std::uint8_t unknown3C[0x14];
};
static_assert(offsetof(FreeCameraState, translation) == 0x30, "FreeCameraState translation offset");
static_assert(sizeof(FreeCameraState) == 0x50, "FreeCameraState size");

void InitializeCameraShakeMesh();
extern std::uint32_t kNullHandle;
extern PlayerCamera* g_playerCamera31a5478;
extern bool g_autoVanityMode20ba3f0;
extern const float g_worldFOV20cf9e0;
extern const float g_firstPersonFOV20cf9f8;
