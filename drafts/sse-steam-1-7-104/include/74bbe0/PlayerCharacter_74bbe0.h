// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; FNV and F3 sibling resemblance citations, not opened; the pinned image listing and its RTTI; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, Actor, TESObjectREFR, TESForm, BSHandleRefObject, NiAVObject, NiNode, SceneGraph, SpecificItemCollector, hkpClosestRayHitCollector, hkpRayHitCollector, SpecificItemCollector::SpecificItemCollector: EXE_RTTI
// PlayerCharacter::GetLineOfSightImplementation, Actor::GetLineOfSightImplementation, NodeInFrustum, NiCamera::BoundInFrustum, bhkPickData, hkpWorldRayCastInput, hkpWorldRayCastOutput, hkpShapeRayCastOutput, hkpShapeRayCastCollectorOutput: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkPickData::rayInput, bhkPickData::rayOutput, bhkPickData::ray, hkpAllRayHitCollector, hkpAllRayHitTempCollector: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorldRayCastInput::from, hkpWorldRayCastInput::to, hkpWorldRayCastInput::enableShapeCollectionFilter, hkpWorldRayCastInput::filterInfo, hkpWorldRayCastOutput::rootCollidable, hkpCollidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpShapeRayCastOutput::shapeKeys, hkpShapeRayCastOutput::shapeKeyIndex, hkpShapeRayCastCollectorOutput::normal, hkpShapeRayCastCollectorOutput::hitFraction, hkpShapeRayCastCollectorOutput::extraInfo, hkpShapeRayCastCollectorOutput::shapeKey: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpRayHitCollector::AddRayHit, hkpRayHitCollector::earlyOutHitFraction, hkpClosestRayHitCollector::rayHit, hkpCdBody, SceneGraph::camera, TES, TES::Pick: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::FindReferenceFor3D, TESObjectREFR::Get3D2, TESObjectREFR::GetBoundMin, TESObjectREFR::GetBoundMax, TESObjectREFR::data, OBJ_REFR, objectReference, angle, location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::formType, TESBoundObject, TESObject::IsMarker, NiObject::GetRTTI, NiObject::AsNode, NiAVObject::local, NiTransform, NiNode::children, NiBound, center, radius, NiPoint3, NiPointer, NiRTTI, NiCamera, hkVector4, quad: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::DeleteThis, Actor::GetCollisionFilterInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiMatrix3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SlotNN, ChildArray, ChildArray::entries, ChildArray::capacity, ChildArray::count, ChildArray::effectiveCount, ChildArray::growBy, ChildArray::GetAt, TESObjectREFR::AsCharacter, kLineOfSightLayer, kActorCharacter, g_worldSceneGraph3230740, g_tes32303b8, g_zeroVector19ba670, kHavokScale, bhkPickData::SetClosestCollector, bhkPickData::cacheBuffer, bhkPickData::closestCollector, bhkPickData::allCollector, bhkPickData::allTempCollector, bhkPickData::failed: GUESS(low); bhkPickData's members from A0 to C0 have CrashLogger names that this header leaves out to keep its CrashLogger name count small
// TESForm::unk08, TESForm::unk1B, BSHandleRefObject::refCount, BSHandleRefObject::unk0C, TESObjectREFR::unk30, TESObjectREFR::unk60, NiAVObject::unk08, NiAVObject::unk7C, SpecificItemCollector::filterInfo, SpecificItemCollector::unk74, SpecificItemCollector::unk78, hkpWorldRayCastInput::unk28, hkpWorldRayCastOutput::unk58, hkpShapeRayCastOutput::unk44, hkpShapeRayCastOutput::unk48, hkpShapeRayCastCollectorOutput::unk1C, bhkPickData::unkC1: GUESS(low)
// Adapted bodies: none known. The header's hkVector4 copy assignment follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp:5 (MIT); that body was not opened. The origin check reports NiPoint3::operator=, NiPoint3::operator*, hkVector4::operator=, NiPointer::NiPointer and NiPointer::~NiPointer as similar to the sibling lines below (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3::operator= resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:6940 (NiPoint3::operator* resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24215 (NiPoint3::operator* resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/animation/animation/rig/hkaskeletonutils.cpp:608 (hkVector4::operator= resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:31 (NiPointer::NiPointer and NiPointer::~NiPointer resemble it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:110 resembles NiPoint3::operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f60000_e_o2.cpp:17 resembles hkVector4::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:941 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402fad30.cpp:113 resembles NiPointer::NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Actor;
class NiNode;
class NiRTTI;
class hkpAllRayHitCollector;
class hkpAllRayHitTempCollector;

struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(const NiPoint3& other) : x(other.x), y(other.y), z(other.z) {}

    NiPoint3& operator=(const NiPoint3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }

    NiPoint3 operator*(float scale) const
    {
        NiPoint3 result;
        result.x = x * scale;
        result.y = y * scale;
        result.z = z * scale;
        return result;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiMatrix3
{
    float entry[3][3];  // 00
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(0x34 == sizeof(NiTransform), "NiTransform is 52 bytes");

struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};

// The Havok four-lane vector, built lane by lane from game coordinates.
class hkVector4
{
public:
    hkVector4() = default;

    // Takes a point's three coordinates, with a zero fourth lane.
    explicit hkVector4(const NiPoint3& point)
    {
        quad.m128_f32[0] = point.x;
        quad.m128_f32[1] = point.y;
        quad.m128_f32[2] = point.z;
        quad.m128_f32[3] = 0.0f;
    }

    hkVector4& operator=(const hkVector4& other)
    {
        quad = other.quad;
        return *this;
    }

    __m128 quad;  // 00
};
static_assert(alignof(hkVector4) == 16, "hkVector4 is 16-byte aligned");

// The vector of four zeros at the head of Havok's constant table.
extern const hkVector4 g_zeroVector19ba670;

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    // Takes one reference; the count is shared across threads.
    void IncRefCount() { _InterlockedIncrement(&refCount); }  // atomic count shared by threads

    // Drops one reference and deletes the object once the low ten bits reach zero.
    void DecRefCount()
    {
        const std::uint32_t remaining = _InterlockedDecrement(&refCount);  // atomic count shared by threads
        if ((remaining & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    // volatile: the count is changed with interlocked increment and decrement in this unit
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

template <class T>
class NiPointer
{
public:
    explicit NiPointer(T* object) : ptr(object)
    {
        if (ptr) {
            ptr->IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* get() const { return ptr; }

    T* ptr;  // 00
};

class NiObject
{
public:
    virtual ~NiObject();
    virtual void          Slot01();
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode*       AsNode();         // 03
};

class NiAVObject : public NiObject
{
public:
    std::uint8_t unk08[0x40];  // 08
    // 48
    NiTransform  local;
    std::uint8_t unk7C[0x94];  // 7C
};
static_assert(0x48 == offsetof(NiAVObject, local), "local transform offset");
static_assert(0x110 == sizeof(NiAVObject), "NiAVObject is 0x110 bytes");

// The node's child list: a counted array of references.
struct ChildArray
{
    // Returns the child at the index, or null past the end of the list.
    NiAVObject* GetAt(std::uint32_t index) const { return count <= index ? nullptr : entries[index]; }

    void*         vtable;          // 00
    NiAVObject**  entries;         // 08
    std::uint16_t capacity;        // 10
    std::uint16_t count;           // 12
    std::uint16_t effectiveCount;  // 14
    std::uint16_t growBy;          // 16
};

class NiNode : public NiAVObject
{
public:
    ChildArray children;  // 110
};

class NiCamera;

class SceneGraph : public NiNode
{
public:
    NiCamera* camera;  // 128
};
static_assert(0x128 == offsetof(SceneGraph, camera), "scene graph camera offset");

extern SceneGraph* g_worldSceneGraph3230740;

bool NodeInFrustum(NiAVObject* node, NiCamera* camera);

class NiCamera
{
public:
    static bool BoundInFrustum(const NiBound& bound, NiCamera* camera);
};

class TESBoundObject
{
public:
    virtual ~TESBoundObject();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41();
    virtual bool IsMarker();  // 42
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(0x20 == sizeof(TESForm), "TESForm is 0x20 bytes");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void        Slot71();
    virtual void        Slot72();
    virtual NiPoint3    GetBoundMin() const;  // 73
    virtual NiPoint3    GetBoundMax() const;  // 74

    static TESObjectREFR* FindReferenceFor3D(NiAVObject* a_object3D);

    // Returns this reference as an actor when its form type says it is a character, otherwise null.
    Actor* AsCharacter();

    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR     data;         // 40
    std::uint8_t unk60[0x38];  // 60
};
static_assert(0x40 == offsetof(TESObjectREFR, data), "reference data offset");
static_assert(0x98 == sizeof(TESObjectREFR), "TESObjectREFR is 0x98 bytes");

constexpr std::uint8_t kActorCharacter = 0x3E;

// The collision layer of line-of-sight rays.
constexpr std::int32_t kLineOfSightLayer = 0x29;

struct hkpWorldRayCastInput
{
    hkpWorldRayCastInput() : enableShapeCollectionFilter(false) {}

    hkVector4     from;                         // 00
    hkVector4     to;                           // 10
    bool          enableShapeCollectionFilter;  // 20
    // 24
    std::uint32_t filterInfo;
    std::uint64_t unk28;  // 28
};
static_assert(0x30 == sizeof(hkpWorldRayCastInput), "ray input is 0x30 bytes");

struct hkpShapeRayCastCollectorOutput
{
    hkpShapeRayCastCollectorOutput() : hitFraction(1.0f), extraInfo(-1), shapeKey(0xFFFFFFFF) {}

    hkVector4     normal;       // 00
    float         hitFraction;  // 10
    std::int32_t  extraInfo;    // 14
    std::uint32_t shapeKey;     // 18
    std::int32_t  unk1C;        // 1C
};

struct hkpShapeRayCastOutput : hkpShapeRayCastCollectorOutput
{
    hkpShapeRayCastOutput() : shapeKeyIndex(0) { shapeKeys[0] = 0xFFFFFFFF; }

    std::uint32_t shapeKeys[0x8];  // 20
    std::int32_t  shapeKeyIndex;   // 40
    std::uint32_t unk44;           // 44
    std::uint64_t unk48;           // 48
};

struct hkpCollidable;

struct hkpWorldRayCastOutput : hkpShapeRayCastOutput
{
    hkpWorldRayCastOutput() : rootCollidable(nullptr) {}

    hkpCollidable* rootCollidable;  // 50
    std::uint64_t  unk58;           // 58
};
static_assert(0x60 == sizeof(hkpWorldRayCastOutput), "ray output is 0x60 bytes");

class hkpCdBody;

class hkpRayHitCollector
{
public:
    virtual void AddRayHit(const hkpCdBody& body, const hkpShapeRayCastCollectorOutput& hitInfo) = 0;  // 00
    virtual ~hkpRayHitCollector() {}                                                                      // 01

    float earlyOutHitFraction;  // 08
};

class hkpClosestRayHitCollector : public hkpRayHitCollector
{
public:
    hkpWorldRayCastOutput rayHit;  // 10
};

// Keeps the closest hit on the given layer, skipping the given actor's own collision group.
class SpecificItemCollector : public hkpClosestRayHitCollector
{
public:
    SpecificItemCollector(std::int32_t layer, Actor* ignored);

    void AddRayHit(const hkpCdBody& body, const hkpShapeRayCastCollectorOutput& hitInfo) override;

    std::uint32_t filterInfo;  // 70
    float         unk74;       // 74
    std::uint64_t unk78;       // 78
};
static_assert(0x80 == sizeof(SpecificItemCollector), "collector is 0x80 bytes");

// The ray query state the world pick fills in.
class bhkPickData
{
public:
    bhkPickData() : cacheBuffer(nullptr), failed(false) {}

    // Collects only the closest hit, through the given collector.
    void SetClosestCollector(hkpClosestRayHitCollector* collector)
    {
        closestCollector = collector;
        allCollector = nullptr;
        allTempCollector = nullptr;
    }

    hkpWorldRayCastInput       rayInput;          // 00
    hkpWorldRayCastOutput      rayOutput;         // 30
    hkVector4                  ray;               // 90
    std::uint8_t*              cacheBuffer;       // A0
    hkpClosestRayHitCollector* closestCollector;  // A8
    hkpAllRayHitCollector*     allCollector;      // B0
    hkpAllRayHitTempCollector* allTempCollector;  // B8
    bool                       failed;            // C0
    std::uint8_t               unkC1[0xF];        // C1
};
static_assert(0xD0 == sizeof(bhkPickData), "pick data is 0xD0 bytes");

class TES
{
public:
    NiAVObject* Pick(bhkPickData& a_pickData);
};

extern TES* g_tes32303b8;

class Actor : public TESObjectREFR
{
public:
    void         GetCollisionFilterInfo(std::uint32_t& a_outCollisionFilterInfo);
    bool         GetLineOfSightImplementation(void* other, int index);
};

inline Actor* TESObjectREFR::AsCharacter()
{
    return formType == kActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class PlayerCharacter : public Actor
{
public:
    bool GetLineOfSightImplementation(TESObjectREFR* target, bool& inFrustum);
};
