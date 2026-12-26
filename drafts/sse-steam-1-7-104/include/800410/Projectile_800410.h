// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; this project's shared handle header; FNV sibling and F3 sibling bodies named by the origin check only, not opened; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; the handle smart pointer copied from the shared header skyrim_shared/refs/BSPointerHandleLookup.h as in the merged unit skyrim/ai/AIProcess_6f0a20.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Projectile, Projectile::AddImpact, Projectile::ImpactData, Projectile::impacts, Projectile::velocity, Projectile::shooter, Projectile::desiredTarget, Projectile::spell, Projectile::castingSource, Projectile::avEffect, Projectile::weaponSource, Projectile::flags, Projectile::projectileDBFiles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the projectile members sit 8 bytes later than the community header's base layout, as in the merged unit FlameProjectile_7ea3d0
// ImpactData::desiredTargetLoc, ImpactData::negativeVelocity, ImpactData::collidee, ImpactData::material, ImpactData::damageRootNodeType, ImpactData::collidedLayer, ImpactData::damageRootNode, ImpactData::impactResult, ImpactData::unk44, ImpactData::unk46, ImpactData::unk48, ImpactData::unk49: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, MagicItem, MagicItem::GetCastingType, EffectSetting, TESObjectWEAP, TESObjectWEAP::impactDataSet, BGSImpactDataSet, BGSImpactData, BGSMaterialType, VATS, VATS::VATSMode, VATS::unk28, VATS::unk48, VATS::unk50, VATS::unk58, VATS::target, VATS::kKillCam, TESWaterSystem, TESWaterSystem::AddRipple: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::formType, TESBoundObject, TESObjectREFR, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiPoint3::Unitize: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the slots and members this unit reaches
// NiObject, NiObject::AsNode, NiAVObject, NiAVObject::collisionObject, NiNode, NiCollisionObject, bhkNiCollisionObject, bhkNiCollisionObject::body, bhkRefObject, bhkRefObject::referencedObject, bhkWorldObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the slots and members this unit reaches
// hkReferencedObject, hkReferencedObject::memSizeAndFlags, hkReferencedObject::referenceCount, hkpWorldObject, hkpCollidable, hkpCollidable::ownerOffset, hkpCollidable::broadPhaseHandle, hkpCollidable::GetOwner, hkpCollidable::GetCollisionLayer, hkpTypedBroadPhaseHandle, hkpTypedBroadPhaseHandle::id, hkpTypedBroadPhaseHandle::type, hkpTypedBroadPhaseHandle::ownerOffset, hkpTypedBroadPhaseHandle::objectQualityType, hkpTypedBroadPhaseHandle::collisionFilterInfo, BSSimpleList, BSSimpleList::Node, BSSimpleList::Node::item, BSSimpleList::Node::next, BSSimpleList::_listHead: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSImpactData::data, IMPACT_DATA_DATA, IMPACT_DATA_DATA::effectDuration, IMPACT_DATA_DATA::orient, IMPACT_DATA_DATA::angleThreshold, IMPACT_DATA_DATA::placementRadius, IMPACT_DATA_DATA::soundLevel, IMPACT_DATA_DATA::flags, IMPACT_DATA_DATA::resultOverride, IMPACT_DATA_DATA::unk16, Projectile::muzzleFlashDBHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// FindCollidableObject, IsTaskPoolRequired, TaskQueueInterface, TaskQueueInterface::QueueAddRipple, VATS::AdvanceCommand, hkReferencedObject::AddReference: CRASHLOGGER_PDB(59818@2026.10.24)
// BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask, NiPointer, NiPointer::operator=, NiPointer::reset, NiPointer::get, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::GetSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the declarations of the shared header skyrim_shared/refs/BSPointerHandleLookup.h, copied into this unit
// BSHandleRefObject::refCount, BSHandleRefObject::unk0C, NiPointer::ptr, BSPointerHandle::handle, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable, kIndexMask, kAgeMask, kInUseBit, kIndexShift, BSPointerHandleLookup, BSPointerHandleLookup::Lookup: STANDIN GUESS(low); the names of the same shared header
// BSPointerHandleSmartPointer, HandleManager17ebe0, HandleManager17ebe0::GetSmartPointer: STANDIN GUESS(low); the names the same shared header gives these lookups
// ObjectRefHandle, RefPtr17ebe0, RefPtr17ed00: STANDIN GUESS(low); local names for the handle and the smart pointers over the lookups at 0x17ebe0 and 0x17ed00
// Projectile::kAlwaysHitBit, Projectile::kIsDualBit: GUESS(low); bit indexes of the flags the community header calls kAlwaysHit and kIsDual
// Projectile::IsFlagSet, Projectile::GetShooterHandle, TESObjectREFR::AsActor, TESObjectREFR::kActorFormType, TESObjectREFR::Function2e4920, GetRefHandle, CreateRefHandle, ImpactData::collidedObject, bhkWorldObject::GetWorldObject, BSSimpleList::PushFront, NiPoint3::operator-: GUESS(low)
// Actor::Function697030, Actor::Function6972a0, EffectSetting::Function14b780, BGSImpactDataSet::Function31e680, Function7ff170, kNullHandle, g_pointZero331c458, g_playerHandle3230774, g_flag20b94d8, g_vats31a5720, g_waterSystem21a05e8, g_taskQueue3242650: GUESS(low)
// kRippleSize, kEntityHandle, kBipedLayer, kWaterLayer, kBipedNoCCLayer, kDeadBipLayer, kConcentration: GUESS(low)
// Slot01 through SlotBC, Slot01 through Slot54: GUESS(low); placeholder virtual slots
// TESForm::unk08, TESForm::unk10, TESForm::unk14, TESForm::unk18, TESForm::unk1B, TESObjectREFR::unk30, TESObjectREFR::unk60, hkpTypedBroadPhaseHandle::unk7, hkpCollidable::unk00, hkpCollidable::unk21: GUESS(low)
// NiObject::unk08, NiCollisionObject::unk10, bhkNiCollisionObject::unk18, NiAVObject::unk10, BGSImpactData::unk20, TESObjectWEAP::unk20, VATS::unk00, VATS::unk24: GUESS(low)
// Projectile::unkB0, Projectile::unk104, Projectile::unk130, Projectile::killTargetHandle, Projectile::unk150, Projectile::unk16C, Projectile::unk188, Projectile::unk1C0, Projectile::unk1D8: GUESS(low)
// ref, targetLoc, collidable, materialArg, keepWithRef, value, added, bytes, first, second, third, follower, handleIn, out, incoming, remaining, source, keepWithRef, dual, materialType, point, direction, node, position, radius, bit, layer, desired, lookedUp, actor, worldBody, impact, filter, impactSet, impactData, handle, count, index, age, entry, old: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:7 resembles NiPoint3::operator- (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectsunbeams.cpp:194 resembles NiPoint3::operator- (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:941 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 resembles NiPointer::reset (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:75 resembles BSPointerHandleManagerInterface::GetSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:102 resembles NiPoint3::operator- (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_e_o2.cpp:506 resembles Node::operatornew (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_9_o2.cpp:1782 resembles Projectile::IsFlagSet (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The header's BSHandleRefObject::DecRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (MIT); that body was not opened. The handle smart pointer and its lookup body are copied from this project's shared header skyrim_shared/refs/BSPointerHandleLookup.h, with the release's decremented count named, as in the merged unit skyrim/ai/AIProcess_6f0a20.h. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0), NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0), and NiPoint3::operator- as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:53 (MIT), momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:7 and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectsunbeams.cpp:194 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../../../reconstruction/bscore/AutoMemContext.h"
#include "../../../../reconstruction/bscore/MemoryManager.h"

// The handle smart pointer below is this unit's own copy of the shared header
// skyrim_shared/refs/BSPointerHandleLookup.h, as in the merged unit skyrim/ai/AIProcess_6f0a20.h; its release
// keeps the decremented count in a named local.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    // Drops one reference; the object deletes itself once the counted bits reach zero.
    void DecRefCount()
    {
        // the count is shared across threads
        const std::uint32_t remaining = _InterlockedDecrement(&refCount);
        if ((remaining & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    // 08
    long refCount;
    // 0C
    std::uint32_t unk0C;
};
static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "reference count follows the vtable pointer");

// One slot of the global handle table.
struct HandleEntry
{
    // 00
    std::uint32_t flags;
    // 04
    std::uint32_t unk04;
    // 08
    BSHandleRefObject* ptr;
};
static_assert(0x10 == sizeof(HandleEntry), "a handle table slot spans 0x10 bytes");

extern HandleEntry g_handleTable[];

// A reference-counting pointer. Assignment takes the new reference before it drops the old one.
template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* incoming)
    {
        T* const old = ptr;
        if (old != incoming) {
            if (incoming) {
                incoming->IncRefCount();
            }
            ptr = incoming;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t handle;  // 00
};

// Points the output at the object the handle names, or at nothing when the handle is empty or stale.
// Not compared; the body is the shared header's, kept visible as there.
class BSPointerHandleLookup
{
public:
    template <class T>
    static bool Lookup(const BSPointerHandle<T>& handleIn, NiPointer<T>& out)
    {
        constexpr std::uint32_t kIndexMask = 0xFFFFF;
        constexpr std::uint32_t kAgeMask = 0x3F00000;
        constexpr std::uint32_t kInUseBit = 1 << 26;
        constexpr std::uint32_t kIndexShift = 11;

        const std::uint32_t handle = handleIn.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(out.get()->refCount) >> kIndexShift) != index) {
                out.reset();
            }
        } else {
            out.reset();
        }
        return static_cast<bool>(out);
    }
};

template <class T>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    // noinline: own body at 0x17ed00 (TESObjectREFR); the image calls it out of line
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& handleIn, NiPointer<T>& out)
    {
        return BSPointerHandleLookup::Lookup(handleIn, out);
    }
};

template <class T>
class HandleManager17ebe0
{
public:
    using value_type = T;

    // noinline: own body at 0x17ebe0, a second copy of the lookup; the image calls it out of line
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& handleIn, NiPointer<T>& out)
    {
        return BSPointerHandleLookup::Lookup(handleIn, out);
    }
};

// Holds the object a handle names for as long as it lives.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename Manager::value_type>& handleIn)
    {
        Manager::GetSmartPointer(handleIn, *this);
    }
};

class Actor;
class BGSMaterialType;
class NiNode;

// A point or direction in game units.
struct NiPoint3
{
    NiPoint3() = default;
    NiPoint3(float first, float second, float third) : x(first), y(second), z(third) {}
    NiPoint3(const NiPoint3& point) : x(point.x), y(point.y), z(point.z) {}

    NiPoint3& operator=(const NiPoint3& point)
    {
        x = point.x;
        y = point.y;
        z = point.z;
        return *this;
    }

    NiPoint3 operator-() const { return NiPoint3(-x, -y, -z); }

    // Scales the point to unit length; returns the old length.
    float Unitize();  // compared elsewhere: 0x2b6540

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "point size");

extern const NiPoint3 g_pointZero331c458;

using ObjectRefHandle = BSPointerHandle<class TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;
using RefPtr17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// The value of a handle that names no reference.
extern std::uint32_t kNullHandle;

class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();

    void AddReference() const;  // compared elsewhere: 0xaa26b0

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};

class hkpWorldObject : public hkReferencedObject
{
};

struct hkpTypedBroadPhaseHandle
{
    std::uint32_t id;                   // 0
    std::int8_t   type;                 // 4
    std::int8_t   ownerOffset;          // 5
    std::int8_t   objectQualityType;    // 6
    std::uint8_t  unk7;                 // 7
    std::uint32_t collisionFilterInfo;  // 8
};
static_assert(sizeof(hkpTypedBroadPhaseHandle) == 0xC, "broad phase handle size");

// The broad phase handle type of an entity (a rigid body).
constexpr std::int8_t kEntityHandle = 1;

// Collision layers this unit tests.
constexpr std::uint32_t kBipedLayer = 8;
constexpr std::uint32_t kWaterLayer = 11;
constexpr std::uint32_t kBipedNoCCLayer = 0x20;
constexpr std::uint32_t kDeadBipLayer = 0x21;

struct hkpCollidable
{
    // The world object that owns the collidable, found at a signed byte offset from it.
    hkpWorldObject* GetOwner() { return reinterpret_cast<hkpWorldObject*>(reinterpret_cast<char*>(this) + ownerOffset); }

    // The collision layer, kept in the seven low bits of the filter word.
    std::uint32_t GetCollisionLayer() const
    {
        const std::uint32_t filter = broadPhaseHandle.collisionFilterInfo;
        return filter & 0x7F;
    }

    std::uint64_t            unk00[0x4];        // 00
    std::int8_t              ownerOffset;       // 20
    std::uint8_t             unk21[0x3];        // 21
    hkpTypedBroadPhaseHandle broadPhaseHandle;  // 24
};
static_assert(offsetof(hkpCollidable, broadPhaseHandle) == 0x24, "collidable broad phase handle offset");

class NiObject
{
public:
    virtual ~NiObject();
    virtual void    Slot01();
    virtual void    Slot02();
    virtual NiNode* AsNode();  // 03

    std::uint64_t unk08;  // 08
};

class bhkRefObject : public NiObject
{
public:
    hkReferencedObject* referencedObject;  // 10
};

class bhkWorldObject : public bhkRefObject
{
public:
    hkpWorldObject* GetWorldObject() const { return static_cast<hkpWorldObject*>(referencedObject); }
};

class NiCollisionObject : public NiObject
{
public:
    ~NiCollisionObject() override;

    void* unk10;  // 10
};

class bhkNiCollisionObject : public NiCollisionObject
{
public:
    ~bhkNiCollisionObject() override;

    std::uint64_t            unk18;  // 18
    bhkWorldObject*          body;   // 20, a counted pointer in the game; only read here
};
static_assert(offsetof(bhkNiCollisionObject, body) == 0x20, "collision object body offset");

class NiAVObject : public NiObject
{
public:
    std::uint64_t      unk10[0x6];       // 10
    NiCollisionObject* collisionObject;  // 40, a counted pointer in the game; only read here
};
static_assert(offsetof(NiAVObject, collisionObject) == 0x40, "collision object offset");

class NiNode : public NiAVObject
{
};

// The object the collidable belongs to in the scene graph.
NiAVObject* FindCollidableObject(hkpCollidable* collidable);  // compared elsewhere: 0x2236d0

class TESForm
{
public:
    virtual ~TESForm();

    std::uint64_t unk08;       // 08
    std::uint32_t unk10;       // 10
    std::uint32_t unk14;       // 14
    std::uint16_t unk18;       // 18
    std::uint8_t  formType;    // 1A
    std::uint8_t  unk1B[0x5];  // 1B
};
static_assert(sizeof(TESForm) == 0x20, "form size");

class TESBoundObject : public TESForm
{
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "reference data size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // the form type of a character reference
    static constexpr std::uint8_t kActorFormType = 0x3E;

    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot9A();
    virtual void Slot9B();
    virtual void Slot9C();
    virtual void Slot9D();
    virtual void Slot9E();
    virtual void Slot9F();
    virtual void SlotA0();
    virtual void SlotA1();

    // The reference as an actor, or null when it is another kind of reference.
    Actor* AsActor();

    void Function2e4920(bool keepWithRef);  // compared elsewhere: 0x2e4920

    std::uint64_t unk30[0x2];  // 30
    OBJ_REFR      data;        // 40
    std::uint64_t unk60[0x8];  // 60
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "reference data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "reference size");

class Actor : public TESObjectREFR
{
public:
    NiNode*      Function697030(NiPoint3 point, const NiPoint3& direction);  // compared elsewhere: 0x697030
    std::int32_t Function6972a0(NiNode* node);                              // compared elsewhere: 0x6972a0
};

// Fills the handle with the one that names the reference.
void CreateRefHandle(ObjectRefHandle& handle, TESObjectREFR* source);  // compared elsewhere: 0x17e640

// The handle that names the reference; a reference whose count already fell to zero gets the null handle.
inline ObjectRefHandle GetRefHandle(TESObjectREFR* ref)
{
    if (ref && (ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return ObjectRefHandle{ kNullHandle };
    }
    ObjectRefHandle handle;
    CreateRefHandle(handle, ref);
    return handle;
}

inline Actor* TESObjectREFR::AsActor()
{
    return formType == kActorFormType ? static_cast<Actor*>(this) : nullptr;
}

// The casting type of a spell that is held to keep casting.
constexpr std::int32_t kConcentration = 2;

class MagicItem : public TESBoundObject
{
public:
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual std::int32_t GetCastingType() const;  // 55
};

struct IMPACT_DATA_DATA
{
    float         effectDuration;   // 00
    std::uint32_t orient;           // 04
    float         angleThreshold;   // 08
    float         placementRadius;  // 0C
    std::uint32_t soundLevel;       // 10
    std::uint8_t  flags;            // 14
    std::uint8_t  resultOverride;   // 15
    std::uint16_t unk16;            // 16
};
static_assert(sizeof(IMPACT_DATA_DATA) == 0x18, "impact data record size");

class BGSImpactData : public TESForm
{
public:
    std::uint64_t    unk20[0x5];  // 20
    IMPACT_DATA_DATA data;        // 48
};
static_assert(offsetof(BGSImpactData, data) == 0x48, "impact data record offset");

class BGSImpactDataSet : public TESForm
{
public:
    // The impact the set gives the material, or null.
    BGSImpactData* Function31e680(BGSMaterialType* materialType);  // compared elsewhere: 0x31e680
};

class EffectSetting : public TESForm
{
public:
    BGSImpactDataSet* Function14b780(bool dual);  // compared elsewhere: 0x14b780
};

class TESObjectWEAP : public TESBoundObject
{
public:
    std::uint64_t     unk20[0x3B];    // 020
    BGSImpactDataSet* impactDataSet;  // 1F8
};
static_assert(offsetof(TESObjectWEAP, impactDataSet) == 0x1F8, "weapon impact set offset");

class VATS
{
public:
    // the mode of the kill camera
    static constexpr std::uint32_t kKillCam = 4;

    void AdvanceCommand(bool first, bool second, bool third);  // compared elsewhere: 0x806b40

    std::uint64_t     unk00[0x4];  // 00
    std::uint32_t     VATSMode;    // 20
    std::uint32_t     unk24;       // 24
    std::uint64_t     unk28[0x4];  // 28
    TESObjectREFR*    unk48;       // 48
    TESObjectREFR*    unk50;       // 50
    std::uint64_t     unk58[0x8];  // 58
    NiPointer<Actor>  target;      // 98
};
static_assert(offsetof(VATS, target) == 0x98, "kill camera target offset");

extern VATS* g_vats31a5720;
extern bool  g_flag20b94d8;
extern ObjectRefHandle g_playerHandle3230774;

// The size of the ripple an impact on water leaves.
constexpr float kRippleSize = 0.01f;

class TESWaterSystem
{
public:
    void AddRipple(const NiPoint3& position, float radius);  // compared elsewhere: 0x52d410
};

class TaskQueueInterface
{
public:
    void QueueAddRipple(float radius, const NiPoint3& position);  // compared elsewhere: 0x668d10
};

extern TESWaterSystem*     g_waterSystem21a05e8;
extern TaskQueueInterface* g_taskQueue3242650;

// True when work must be queued for the task pool instead of done at once.
bool IsTaskPoolRequired();  // compared elsewhere: 0x6e49e0

// A singly linked list whose first node is kept inside its owner.
template <class T>
struct BSSimpleList
{
    struct Node
    {
        static void* operator new(std::size_t bytes) throw() { return MemoryManager::Instance().Allocate(bytes, 0, false); }

        explicit Node(T value) : item(value), next(nullptr) {}

        T     item;  // 00
        Node* next;  // 08
    };

    // Puts the item first; an item already in the head node moves to a new node behind it.
    void PushFront(T value)
    {
        if (_listHead.item) {
            Node* const added = new Node(_listHead.item);
            added->next = _listHead.next;
            _listHead.next = added;
        }
        _listHead.item = value;
    }

    Node _listHead;  // 00
};
static_assert(sizeof(BSSimpleList<void*>) == 0x10, "list head size");

class Projectile : public TESObjectREFR
{
public:
    // What the projectile hit and how.
    struct ImpactData
    {
        static void* operator new(std::size_t bytes) throw() { return MemoryManager::Instance().Allocate(bytes, 0, false); }

        ImpactData() :
            desiredTargetLoc(g_pointZero331c458),
            negativeVelocity(g_pointZero331c458),
            collidee{ kNullHandle },
            collidedObject(nullptr),
            material(nullptr),
            damageRootNodeType(-1),
            collidedLayer(0),
            damageRootNode(nullptr),
            impactResult(0),
            unk44(0),
            unk46(0),
            unk48(0),
            unk49(false)
        {
        }

        NiPoint3         desiredTargetLoc;    // 00
        NiPoint3         negativeVelocity;    // 0C
        ObjectRefHandle  collidee;            // 18
        hkpWorldObject*  collidedObject;      // 20
        BGSMaterialType* material;            // 28
        std::int32_t     damageRootNodeType;  // 30
        std::uint32_t    collidedLayer;       // 34
        NiNode*          damageRootNode;      // 38
        std::uint32_t    impactResult;        // 40
        std::uint16_t    unk44;               // 44
        std::uint16_t    unk46;               // 46
        std::uint8_t     unk48;               // 48
        bool             unk49;               // 49
    };
    static_assert(offsetof(ImpactData, collidedLayer) == 0x34, "impact layer offset");
    static_assert(sizeof(ImpactData) == 0x50, "impact size");

    // bit indexes in flags
    static constexpr std::uint32_t kAlwaysHitBit = 12;
    static constexpr std::uint32_t kIsDualBit = 28;

    virtual void SlotA2();
    virtual void SlotA3();
    virtual void SlotA4();
    virtual void SlotA5();
    virtual void SlotA6();
    virtual void SlotA7();
    virtual void SlotA8();
    virtual void SlotA9();
    virtual void SlotAA();
    virtual void SlotAB();
    virtual void SlotAC();
    virtual void SlotAD();
    virtual void SlotAE();
    virtual void SlotAF();
    virtual void SlotB0();
    virtual void SlotB1();
    virtual void SlotB2();
    virtual void SlotB3();
    virtual void SlotB4();
    virtual void SlotB5();
    virtual void SlotB6();
    virtual void SlotB7();
    virtual void SlotB8();
    virtual void SlotB9();
    virtual void SlotBA();
    virtual void SlotBB();
    virtual void SlotBC();
    virtual ImpactData* AddImpact(TESObjectREFR* ref, const NiPoint3& targetLoc, const NiPoint3& velocity, hkpCollidable* collidable, std::int32_t materialArg, bool keepWithRef);  // BD

    // The handle of the reference that fired the projectile.
    ObjectRefHandle GetShooterHandle() const { return shooter; }

    bool IsFlagSet(std::uint32_t bit) const { return ((flags >> bit) & 1) != 0; }

    BSSimpleList<ImpactData*> impacts;        // A0
    std::uint64_t             unkB0[0x9];     // B0
    NiPoint3                  velocity;       // F8
    std::uint32_t             unk104[0x9];    // 104
    ObjectRefHandle           shooter;        // 128
    ObjectRefHandle           desiredTarget;  // 12C
    std::uint64_t             unk130[0x3];    // 130
    std::uint32_t*            killTargetHandle;  // 148
    std::uint64_t             unk150[0x2];    // 150
    MagicItem*                spell;          // 160
    std::uint32_t             castingSource;  // 168
    std::uint32_t             unk16C;         // 16C
    EffectSetting*            avEffect;       // 170
    void*                     projectileDBFiles;  // 178, a counted pointer in the game; not used here
    std::uint64_t             muzzleFlashDBHandle;  // 180, not used here
    std::uint32_t             unk188[0xC];    // 188
    TESObjectWEAP*            weaponSource;   // 1B8
    std::uint32_t             unk1C0[0x5];    // 1C0
    std::uint32_t             flags;          // 1D4
    std::uint64_t             unk1D8;         // 1D8
};
static_assert(offsetof(Projectile, impacts) == 0xA0, "impact list offset");
static_assert(offsetof(Projectile, velocity) == 0xF8, "velocity offset");
static_assert(offsetof(Projectile, shooter) == 0x128, "shooter offset");
static_assert(offsetof(Projectile, killTargetHandle) == 0x148, "offset of the handle pointer");
static_assert(offsetof(Projectile, spell) == 0x160, "spell offset");
static_assert(offsetof(Projectile, avEffect) == 0x170, "effect offset");
static_assert(offsetof(Projectile, weaponSource) == 0x1B8, "weapon offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "flags offset");
static_assert(sizeof(Projectile) == 0x1E0, "projectile size");

// The material of what the impact hit.
BGSMaterialType* Function7ff170(TESObjectREFR* ref, Projectile::ImpactData* impact, hkpCollidable* collidable, std::int32_t materialArg);  // compared elsewhere: 0x7ff170
