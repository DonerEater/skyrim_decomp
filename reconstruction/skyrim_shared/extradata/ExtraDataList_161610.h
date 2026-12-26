// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); AddressLibraryDatabase names; CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: original reconstruction from the pinned image listing, except the adapted bodies named below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPoint3::NiPoint3 and NiPoint3::operator!=, same as CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiPoint3.h:13 and src/RE/N/NiPoint3.cpp:22 (MIT); ActionMap::ActionMap and ExtraWaterCurrentZoneData::ExtraWaterCurrentZoneData from reconstruction/skyrim_shared/extradata/ExtraWaterCurrentZoneData_17b500.h:39 and .cpp:8 (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_8_f4.cpp:150 resembles the class operator new (operatornew) (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSLocation, TESObjectCELL, TESPackage, ExtraPackageStartLocation, ExtraPackage, ExtraRagDollData, ExtraStartingPosition, ExtraWaterCurrentZoneData, ExtraGroupConstraint: EXE_RTTI STANDIN; partial views, other headers declare their own
// ExtraPackageStartLocation::ExtraPackageStartLocation, ExtraPackage::ExtraPackage, ExtraRagDollData::ExtraRagDollData, ExtraStartingPosition::ExtraStartingPosition, ExtraWaterCurrentZoneData::ExtraWaterCurrentZoneData, ExtraGroupConstraint::ExtraGroupConstraint: EXE_RTTI
// NiPoint3, ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// NiPoint3::NiPoint3, NiPoint3::operator!=, NiPoint3::x, NiPoint3::y, NiPoint3::z, TESPackage::Type, TESPackage::type, ExtraPackageStartLocation::worldLoc, ExtraPackage::target, ExtraPackage::index, ExtraPackage::actionComplete, ExtraPackage::activated, ExtraPackage::doneOnce, ExtraRagDollData::ragDollData, ExtraStartingPosition::startPosition, ExtraStartingPosition::location, ExtraWaterCurrentZoneData::referenceToActionMap, ExtraWaterCurrentZoneData::cellAction, ExtraWaterCurrentZoneData::affectedCell, ExtraWaterCurrentZoneData::angularVelocity, ExtraWaterCurrentZoneData::linearVelocity, ExtraGroupConstraint::constraintType, ExtraGroupConstraint::entityB, ExtraGroupConstraint::attachNodeNameA, ExtraGroupConstraint::attachNodeNameB, ExtraGroupConstraint::constraintOffsetA, ExtraGroupConstraint::constraintOffsetB, ExtraGroupConstraint::originalCollisionGroupB, ExtraGroupConstraint::dynamicMassScaleB, Type::kFollow, Type::kTrespass, Type::kSpectator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Action, WORLD_LOCATION, FILE_POS_ROT: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views, other headers declare their own
// WORLD_LOCATION::locationForm, WORLD_LOCATION::locPt, WORLD_LOCATION::zRot, RagDollData, RagDollData::RagDollData, RagDollData::boneCount, RagDollData::bones, RagDollData::bip01Rot, FILE_POS_ROT::pos, FILE_POS_ROT::rot: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::SetPackageStartLocation, ExtraDataList::SetPackageExtra, ExtraDataList::SetRagDollData, ExtraDataList::SetRagDollDataFromCopy, ExtraDataList::SetStartingLocation, ExtraDataList::SetWaterCurrentZoneLinearVelocity, ExtraDataList::SetWaterCurrentZoneAngularVelocity, ExtraDataList::AddGroupConstraint: SYMBOLS(tesv-2013-map); candidate names, matched to the functions by the extra-data type they handle
// ActionMap: GUESS(low) STANDIN; partial views, other headers declare their own
// NiPoint3::operator=, g_zeroPoint331c458, g_scatterTableSentinel20770a0, TESPackage::Function497360, TESPackage::Function497410, TESPackage::packageFlags, ExtraPackageStartLocation::kType, ExtraPackage::kType, ExtraPackage::package, ExtraPackage::unk1E, RagDollData::SetFromReference, RagDollData::CopyFrom, ExtraRagDollData::kType, ExtraStartingPosition::kType, ActionMap::ActionMap, ActionMap::unk00, ActionMap::capacity, ActionMap::freeCount, ActionMap::freeIdx, ActionMap::sentinel, ActionMap::unk20, ActionMap::entries, ExtraWaterCurrentZoneData::kType, ExtraGroupConstraint::kType: GUESS(low)
// a_rhs, a_location, a_fallback, a_point, a_angle, a_package, a_index, a_target, a_actionComplete, a_activated, a_doneOnce, a_size, a_ptr, a_ref, a_from, a_type, a_entityB, a_nameA, a_nameB, a_offsetA, a_offsetB, a_collisionGroup, a_massScale, a_velocity, context, guard, record: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "ExtraDataListRefs.h"

// Extra data that keeps places, packages and physics values of a reference. The units of this family are split by
// the types they need. The original grouping is not known.

struct Action;
class BGSLocation;
class TESObjectCELL;

// Three floats. The default constructor clears them.
struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    // Written out: the image copies the three floats one by one.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    bool operator!=(const NiPoint3& a_rhs) const { return x != a_rhs.x || y != a_rhs.y || z != a_rhs.z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern const NiPoint3 g_zeroPoint331c458;  // 0x331c458
extern std::uint8_t g_scatterTableSentinel20770a0;  // 0x20770a0

// An AI package, as far as this unit reads it.
class TESPackage : public TESForm
{
public:
    enum class Type : std::uint8_t
    {
        kFollow = 0x01,
        kTrespass = 0x17,
        kSpectator = 0x18,
    };

    bool Function497360() const;  // callee at 0x497360
    bool Function497410() const;  // callee at 0x497410

    std::uint32_t packageFlags;  // 20
    Type type;                   // 24
};
static_assert(offsetof(TESPackage, type) == 0x24, "TESPackage::type offset");

// A place: the form it lies in, the position and the heading.
struct WORLD_LOCATION
{
    TESForm* locationForm;  // 00
    NiPoint3 locPt;         // 08
    float zRot;             // 14
};

// Where the current package started.
class ExtraPackageStartLocation : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kPackageStartLocation;

    ExtraPackageStartLocation(TESForm* a_location, TESForm* a_fallback, const NiPoint3& a_point, float a_angle);  // callee at 0x1818e0

    WORLD_LOCATION worldLoc;  // 10
};

// The current package and how far it got.
class ExtraPackage : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kPackage;

    ExtraPackage(TESPackage* a_package, std::int32_t a_index, ObjectRefHandle a_target, bool a_actionComplete, bool a_activated, bool a_doneOnce);  // callee at 0x181a20

    TESPackage* package;       // 10
    ObjectRefHandle target;    // 18
    std::uint16_t index;       // 1C
    std::uint16_t unk1E;       // 1E
    bool actionComplete : 1;   // 20
    bool activated : 1;
    bool doneOnce : 1;
};
static_assert(sizeof(ExtraPackage) == 0x28, "ExtraPackage size");

// The bones of a ragdoll.
struct RagDollData
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void operator delete(void* a_ptr, std::size_t a_size) { ::operator delete(a_ptr, a_size); }

    RagDollData();                             // callee at 0x24b0d0
    bool SetFromReference(TESObjectREFR* a_ref);  // callee at 0x24b4e0
    void CopyFrom(const RagDollData* a_from);  // callee at 0x24b340

    std::int8_t boneCount;  // 00
    void* bones;            // 08
    NiPoint3 bip01Rot;      // 10
};
static_assert(sizeof(RagDollData) == 0x20, "RagDollData size");

// Owns the ragdoll data of a reference.
class ExtraRagDollData : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kRagDollData;

    ExtraRagDollData() : ragDollData(nullptr) {}

    RagDollData* ragDollData;  // 10
};

// A position and a rotation.
struct FILE_POS_ROT
{
    NiPoint3 pos;  // 00
    NiPoint3 rot;  // 0C
};

// Where the reference was placed, and its location.
class ExtraStartingPosition : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kStartingPosition;

    explicit ExtraStartingPosition(BGSLocation* a_location)
    {
        startPosition.pos = startPosition.rot = g_zeroPoint331c458;
        location = a_location;
    }

    FILE_POS_ROT startPosition;  // 10
    BGSLocation* location;       // 28
};
static_assert(sizeof(ExtraStartingPosition) == 0x30, "ExtraStartingPosition size");

// The table that links references to water actions. Only the empty state is known here.
struct ActionMap
{
    ActionMap() : capacity(0), freeCount(0), freeIdx(0), sentinel(&g_scatterTableSentinel20770a0), entries(nullptr) {}

    std::uint8_t unk00[0x0C];  // 00
    std::uint32_t capacity;    // 0C
    std::uint32_t freeCount;   // 10
    std::uint32_t freeIdx;     // 14
    void* sentinel;            // 18
    std::uint64_t unk20;       // 20
    void* entries;             // 28
};
static_assert(sizeof(ActionMap) == 0x30, "ActionMap size");

// The current of a water zone.
class ExtraWaterCurrentZoneData : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kWaterCurrentZoneData;

    // noinline: own body at 0x17b500; the image calls it from every function that makes the record.
    __declspec(noinline) ExtraWaterCurrentZoneData() :
        referenceToActionMap(), cellAction(nullptr), affectedCell(nullptr), angularVelocity(g_zeroPoint331c458), linearVelocity(g_zeroPoint331c458)
    {
    }

    ActionMap referenceToActionMap;  // 10
    Action* cellAction;              // 40
    TESObjectCELL* affectedCell;     // 48
    NiPoint3 angularVelocity;  // 50
    NiPoint3 linearVelocity;   // 5C
};
static_assert(sizeof(ExtraWaterCurrentZoneData) == 0x68, "ExtraWaterCurrentZoneData size");

// A constraint that ties this reference to another one.
class ExtraGroupConstraint : public BSExtraData
{
public:
    static constexpr ExtraDataType kType = ExtraDataType::kGroupConstraint;

    ExtraGroupConstraint(std::int32_t a_type, ObjectRefHandle a_entityB, const BSFixedString& a_nameA, const BSFixedString& a_nameB, const NiPoint3& a_offsetA, const NiPoint3& a_offsetB, std::uint32_t a_collisionGroup, float a_massScale);  // callee at 0x18c5c0

    std::int32_t constraintType;            // 10
    ObjectRefHandle entityB;                // 14
    BSFixedString attachNodeNameA;          // 18
    BSFixedString attachNodeNameB;          // 20
    NiPoint3 constraintOffsetA;             // 28
    NiPoint3 constraintOffsetB;             // 34
    std::uint32_t originalCollisionGroupB;  // 40
    float dynamicMassScaleB;                // 44
};
static_assert(sizeof(ExtraGroupConstraint) == 0x48, "ExtraGroupConstraint size");

// The list with the methods of this unit; its fields are in ExtraDataListBase.h.
class ExtraDataList : public ExtraDataListRefs
{
public:
    void SetPackageStartLocation(TESForm* a_location, TESForm* a_fallback, const NiPoint3& a_point, float a_angle);
    void SetPackageExtra(TESPackage* a_package, std::int32_t a_index, const ObjectRefHandle& a_target, bool a_actionComplete, bool a_activated, bool a_doneOnce);
    void SetRagDollData(TESObjectREFR* a_ref);
    void SetRagDollDataFromCopy(const RagDollData* a_from);
    void SetStartingLocation(BGSLocation* a_location);
    void SetWaterCurrentZoneLinearVelocity(const NiPoint3& a_velocity);
    void SetWaterCurrentZoneAngularVelocity(const NiPoint3& a_velocity);
    void AddGroupConstraint(std::int32_t a_type, const ObjectRefHandle& a_entityB, const BSFixedString& a_nameA, const BSFixedString& a_nameB, const NiPoint3& a_offsetA, const NiPoint3& a_offsetB, std::uint32_t a_collisionGroup, float a_massScale);
};
