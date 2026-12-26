// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; CommonLibSSE-NG declarations; merged units of this project; FNV and F3 sibling resemblances that the origin check named after drafting, not opened; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; the rigid-body accessors follow the merged unit reconstruction/gamebryo/nimain/NiAVObject_404d20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The header's NiPoint3 scaling operator follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:37 (MIT); that body was not opened. The origin check also reports NiPoint3::operator* as similar to momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 and momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 (CC0-1.0), and NiObject::IsKindOf as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_o2.cpp:3285 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 (NiPoint3::operator* resembles it, found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 (NiPoint3::operator* resembles it, found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_o2.cpp:3285 (NiObject::IsKindOf resembles it, found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 resembles NiPoint3::operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_e_o2.cpp:986 resembles NiObject::IsKindOf (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, TESForm, Actor, NiObject, NiAVObject, NiNode, bhkWorld, bhkCollisionObject, bhkRigidBody: EXE_RTTI
// TESObjectREFR::InitHavok, TESObjectREFR::Get3D2, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::formFlags, TESForm::formType, TESForm::IsWater, TESObjectCELL, TESObjectCELL::GetbhkWorld, NiRTTI, NiRTTI::name, NiRTTI::baseRTTI, NiObject::GetRTTI, NiObject::AsNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiCollisionObject, NiCollisionObject::sceneObject, bhkCollisionObject::body, bhkWorld::InitHavok, bhkWorldObject, bhkSerializable, bhkRefObject, NiAVObject::GetCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, TESBoundObject, ExtraDataList, hkVector4, hkpRigidBody, hkpMotion, NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members and slots this unit reaches
// TESObjectREFR::InitHavok, NiAVObject::SetMotionType, bhkCollisionObject::GetRigidBody, ExtraDataList::GetPrimitive, TES::LockHavokUpdateMT, NiNode::FindCollisionObjectInHierarchy, LOADED_REF_DATA, LOADED_REF_DATA::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkRigidBody::GetMotionType, bhkRigidBody::GetLinearVelocity, IsMovingMotion105a590, zeroVector19ba670: GUESS(low); named as in reconstruction/gamebryo/nimain/NiAVObject_404d20.h
// bhkRigidBody::referencedObject, hkpMotion::type, hkpMotion::linearVelocity, hkpRigidBody::motion, kFixed, kDynamic, TESForm::QHasCurrents, TESObjectCELL::cellState, kAttached, hkVector4::quad, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::TestFlags172810, g_tes32303b8, g_altFadeNodeRtti33d3cd8, gBGSSaveLoadGame, BGSSaveLoadGame, BGSSaveLoadGame::IsBusy, BGSSaveLoadGame::flags340: GUESS(low); named as in the merged units that share them
// TESObjectREFR::Function290e50, TESObjectREFR::Function291110, TESObjectREFR::Function2ebd20, TESObjectREFR::Function2ed130, TESObjectREFR::Function2ed6a0, TESObjectREFR::Function2ec7b0, TESObjectREFR::Function2edbb0, TESObjectREFR::AsActor: GUESS(low)
// TESObjectREFR::HasWaterCurrents, TESForm::IsStaticKind, TESForm::IsDoorOrLight, TESForm::IsPlainStatic, TESObjectCELL::IsAttaching, kAttaching, kHavokAttached: GUESS(low)
// kAcousticSpace, kActivator, kDoor, kLight, kStatic, kStaticCollection, kMovableStatic, kActorCharacter, kStartsDynamic, kKeepsMotionBit, g_form31df260, g_point20ced68, NiAVObject::SetVelocityTree404e40, NiObject::IsKindOf: GUESS(low)
// bhkSerializable::GetHavokWorld, bhkWorld::InitHavokForNode, hkVector4::SetZero, hkVector4::Equals3, NiPoint3::operator*, BGSPrimitive, hkpWorld, NiRefObject::refCount: GUESS(low)
// TESForm::unk08, TESForm::unk14, TESForm::unk18, TESForm::unk1B, TESForm::unk1C, TESObjectREFR::unk20, OBJ_REFR::unk08, TESObjectREFR::gap88, ExtraDataList::unk00, TESObjectCELL::unk00, TESObjectCELL::unk40, TESObjectCELL::unk45, LOADED_REF_DATA::gap00, LOADED_REF_DATA::unk2A, NiRefObject::unk0C: GUESS(low); placeholder members
// bhkCollisionObject::unk18, bhkRigidBody::unk08, hkpMotion::gap00, hkpMotion::gap11, hkpRigidBody::gap00, BGSSaveLoadGame::unk08, Slot01 through Slot70: GUESS(low); placeholder members and virtual slots
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BGSPrimitive;
class hkpWorld;
class NiNode;
class bhkWorld;

struct NiPoint3
{
    NiPoint3(float px, float py, float pz) : x(px), y(py), z(pz) {}
    NiPoint3 operator*(float scale) const { return NiPoint3(x * scale, y * scale, z * scale); }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// Four floats in one vector register.
struct hkVector4
{
    void SetZero() { quad = _mm_setzero_ps(); }  // all four lanes become zero

    // Whether the first three lanes each lie within the tolerance of the other vector's.
    bool Equals3(const hkVector4& other, float tolerance = 1e-3f) const
    {
        // the mask clears each lane's sign bit
        const __m128 magnitudeMask = _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF));
        // the lane-wise distance between the two vectors
        const __m128 distance = _mm_and_ps(_mm_sub_ps(quad, other.quad), magnitudeMask);
        // one sign bit per lane that is within the tolerance; the low three must all be set
        return (_mm_movemask_ps(_mm_cmple_ps(distance, _mm_set1_ps(tolerance))) & 0x7) == 0x7;
    }

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

// The all-zero vector in read-only data.
extern const hkVector4 zeroVector19ba670;

class hkpMotion
{
public:
    enum MotionType : std::uint32_t
    {
        kDynamic = 1,
        kFixed = 5
    };

    std::uint8_t gap00[0x10];
    // 10
    std::uint8_t type;
    std::uint8_t gap11[0xCF];
    // E0
    hkVector4 linearVelocity;
};

class hkpRigidBody
{
public:
    std::uint8_t gap00[0x150];
    // 150
    hkpMotion motion;
};
static_assert(0x160 == offsetof(hkpRigidBody, motion) + offsetof(hkpMotion, type), "motion type sits at 0x160");
static_assert(0x230 == offsetof(hkpRigidBody, motion) + offsetof(hkpMotion, linearVelocity), "linear velocity sits at 0x230");

// Whether a motion type lets the body move.
bool IsMovingMotion105a590(const hkpMotion::MotionType& type);

struct NiRTTI
{
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

// The run-time type record that InitHavok tests the scene root against.
extern NiRTTI g_altFadeNodeRtti33d3cd8;

class NiRefObject
{
public:
    virtual ~NiRefObject();  // 00
    virtual void Slot01();   // 01

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02
    virtual NiNode*       AsNode();         // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24

    // Whether the object's run-time type is the given one or derives from it.
    bool IsKindOf(const NiRTTI& type) const
    {
        for (const NiRTTI* rtti = GetRTTI(); rtti; rtti = rtti->baseRTTI) {
            if (rtti == &type) {
                return true;
            }
        }
        return false;
    }
};

class NiAVObject;

class NiCollisionObject : public NiObject
{
public:
    NiAVObject* sceneObject;  // 10
};

class bhkRefObject : public NiObject
{
public:
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
};

class bhkSerializable : public bhkRefObject
{
public:
    virtual hkpWorld* GetHavokWorld();  // 27
};

class bhkWorldObject : public bhkSerializable
{
};

class bhkWorld : public bhkSerializable
{
public:
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void InitHavokForNode(NiAVObject* sceneObject, void* unk2, void* unk3, std::uint32_t unk4, bool unk5);  // 35
    virtual void InitHavok(NiAVObject* sceneObject, NiAVObject* root);                                             // 36
};

class bhkRigidBody : public NiObject
{
public:
    hkpMotion::MotionType GetMotionType() const
    {
        hkpRigidBody* body = referencedObject;
        return body ? static_cast<hkpMotion::MotionType>(body->motion.type) : hkpMotion::kFixed;
    }

    const hkVector4& GetLinearVelocity() const
    {
        hkpRigidBody* body = referencedObject;
        return body ? body->motion.linearVelocity : zeroVector19ba670;
    }

    // 10
    hkpRigidBody* referencedObject;
};

class bhkCollisionObject : public NiCollisionObject
{
public:
    bhkRigidBody* GetRigidBody();

    std::uint64_t   unk18;  // 18
    bhkWorldObject* body;   // 20
};
static_assert(offsetof(bhkCollisionObject, body) == 0x20, "collision body offset");

class NiAVObject : public NiObject
{
public:
    bhkCollisionObject* GetCollisionObject() const;

    // Hands a motion type to the collision objects under an object.
    static bool SetMotionType(NiAVObject* top, hkpMotion::MotionType motionType, bool includeChildren, bool force, bool activate);

    // Converts a velocity to Havok units and gives it to the moving bodies under an object.
    static void SetVelocityTree404e40(NiAVObject* object, const NiPoint3& velocity, bool replace);
};

class NiNode : public NiAVObject
{
public:
    NiCollisionObject* FindCollisionObjectInHierarchy(std::uint32_t typeFilter);
};

class TES
{
public:
    void LockHavokUpdateMT(bool lock);
};

extern TES* g_tes32303b8;

class BGSSaveLoadGame
{
public:
    // Whether a save or a load is running.
    bool IsBusy() const { return ((flags340 >> 1) & 1) != 0; }

    std::uint64_t unk08[0x68];
    // 340
    std::uint32_t flags340;
};
static_assert(offsetof(BGSSaveLoadGame, flags340) == 0x340, "save manager flag offset");

extern BGSSaveLoadGame* gBGSSaveLoadGame;

class ExtraDataList
{
public:
    BGSPrimitive* GetPrimitive() const;
    bool          TestFlags172810(std::uint32_t mask) const;

    std::uint64_t unk00[0x3];  // 00
};

class TESObjectCELL
{
public:
    enum : std::uint8_t
    {
        kAttaching = 6,
        kAttached = 7
    };

    bhkWorld* GetbhkWorld() const;

    // Whether the cell is attached or being attached.
    bool IsAttaching() const { return cellState == kAttaching || cellState == kAttached; }

    std::uint64_t unk00[0x8];  // 00
    std::uint32_t unk40;       // 40
    std::uint8_t  cellState;   // 44
    std::uint8_t  unk45[0x3];  // 45
};
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "cell state offset");

struct LOADED_REF_DATA
{
    enum : std::uint16_t
    {
        kHavokAttached = 1 << 0
    };

    std::uint64_t gap00[0x5];  // 00
    std::uint16_t flags;       // 28
    std::uint16_t unk2A;       // 2A
};
static_assert(offsetof(LOADED_REF_DATA, flags) == 0x28, "loaded data flags offset");

class TESForm
{
public:
    enum : std::uint8_t
    {
        kAcousticSpace = 0x10,
        kActivator = 0x18,
        kDoor = 0x1D,
        kLight = 0x1F,
        kStatic = 0x22,
        kStaticCollection = 0x23,
        kMovableStatic = 0x24,
        kActorCharacter = 0x3E
    };

    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual bool QHasCurrents() const;  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual bool IsWater() const;  // 2A

    // A static or a movable static.
    bool IsStaticKind() const { return formType == kStatic || formType == kMovableStatic; }
    bool IsDoorOrLight() const { return formType == kDoor || formType == kLight; }
    // A static or a static collection.
    bool IsPlainStatic() const { return formType == kStatic || formType == kStaticCollection; }

    void*         unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t unk14;      // 14
    std::uint16_t unk18;      // 18
    std::uint8_t  formType;   // 1A
    std::uint8_t  unk1B;      // 1B
    std::uint32_t unk1C;      // 1C
};
static_assert(sizeof(TESForm) == 0x20, "form size");

class TESBoundObject : public TESForm
{
};

// The base object a marker reference that gets its own Havok setup points to.
extern TESBoundObject* g_form31df260;

// A velocity the newly dynamic objects get, in game units.
extern NiPoint3 g_point20ced68;

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    float           unk08[0x6];       // 08
};
static_assert(sizeof(OBJ_REFR) == 0x20, "reference data size");

class Actor;

class TESObjectREFR : public TESForm
{
public:
    enum : std::uint32_t
    {
        kStartsDynamic = 1 << 8,
        kKeepsMotionBit = 21
    };

    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void InitHavok();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70

    static bool Function290e50(const TESObjectREFR* ref);
    bool        Function291110();  // compared elsewhere: 0x291110
    void        Function2ebd20();
    void        Function2ed130();
    void        Function2ed6a0();
    void        Function2ec7b0();
    void        Function2edbb0();

    Actor* AsActor();

    bool KeepsMotion() const { return ((formFlags >> kKeepsMotionBit) & 1) != 0; }

    // Whether the reference is water or its static base object has currents.
    bool HasWaterCurrents() const
    {
        if (IsWater()) {
            return true;
        }
        TESBoundObject* base = data.objectReference;
        return base && base->IsStaticKind() && base->QHasCurrents();
    }

    std::uint64_t    unk20[0x4];  // 20
    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    ExtraDataList    extraList;   // 70
    std::uint64_t    gap88[0x2];  // 88
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "reference data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");
static_assert(sizeof(TESObjectREFR) == 0x98, "reference size");

class Actor : public TESObjectREFR
{
};

// An actor reference is this reference itself; any other kind gives null.
inline Actor* TESObjectREFR::AsActor()
{
    return formType == kActorCharacter ? static_cast<Actor*>(this) : nullptr;
}
