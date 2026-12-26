// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); AddressLibraryDatabase names; CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the private FO4 sibling; the FNV sibling; the Fallout 3 sibling; the FO4 sibling).
// Code origin: reconstructed from the pinned image listing; bodies with the same form as another project's are named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the comparisons with the zero point need the fast float model, which ignores NaN.
// Adapted bodies: NiPoint3::NiPoint3 and NiPoint3::operator!=, same as CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiPoint3.h:13 and src/RE/N/NiPoint3.cpp:22 (MIT); ActionMap::ActionMap and ExtraWaterCurrentZoneData::ExtraWaterCurrentZoneData from reconstruction/skyrim_shared/extradata/ExtraWaterCurrentZoneData_17b500.h:39 and .cpp:8 (CC0-1.0); BSReadLockGuard and BSWriteLockGuard through bscore/BSReadWriteLock.h (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); AutoMemContext through bscore/AutoMemContext.h (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019, CC0-1.0); BSExtraData::BSExtraData, same as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSExtraData.cpp:9 (MIT); the comparison and the test of ObjectRefHandle, same as CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:166 and :164 (MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/extradatalist.cpp has the earlier game's SetPackageStartLocation (:1958), SetRagDollData (:7022), SetRagDollDataFromCopy (:11949); looked up after drafting for the names, the bodies here come from the listing (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_7_f4.cpp:283 resembles ExtraDataList::SetPackageStartLocation (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_a_o2.cpp:318 resembles ExtraDataList::AddGroupConstraint (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x161610 ExtraDataList::SetPackageStartLocation
// 0x1618c0 ExtraDataList::SetPackageExtra
// 0x161fb0 ExtraDataList::SetRagDollData
// 0x162140 ExtraDataList::SetRagDollDataFromCopy
// 0x16a370 ExtraDataList::SetStartingLocation
// 0x1744c0 ExtraDataList::SetWaterCurrentZoneLinearVelocity
// 0x1745c0 ExtraDataList::SetWaterCurrentZoneAngularVelocity
// 0x174800 ExtraDataList::AddGroupConstraint
// CI hash: 0x161610 ?SetPackageStartLocation@ExtraDataList@@QEAAXPEAVTESForm@@0AEBUNiPoint3@@M@Z
// CI hash: 0x1618c0 ?SetPackageExtra@ExtraDataList@@QEAAXPEAVTESPackage@@HAEBVObjectRefHandle@@_N22@Z
// CI hash: 0x161fb0 ?SetRagDollData@ExtraDataList@@QEAAXPEAVTESObjectREFR@@@Z
// CI hash: 0x162140 ?SetRagDollDataFromCopy@ExtraDataList@@QEAAXPEBURagDollData@@@Z
// CI hash: 0x16a370 ?SetStartingLocation@ExtraDataList@@QEAAXPEAVBGSLocation@@@Z
// CI hash: 0x1744c0 ?SetWaterCurrentZoneLinearVelocity@ExtraDataList@@QEAAXAEBUNiPoint3@@@Z
// CI hash: 0x1745c0 ?SetWaterCurrentZoneAngularVelocity@ExtraDataList@@QEAAXAEBUNiPoint3@@@Z
// CI hash: 0x174800 ?AddGroupConstraint@ExtraDataList@@QEAAXHAEBVObjectRefHandle@@AEBVBSFixedString@@1AEBUNiPoint3@@2IM@Z
#include "ExtraDataList_161610.h"

// Stores where a package started. The fallback form is used when no location is given.
// NOTE: an existing record keeps its old angle.
void ExtraDataList::SetPackageStartLocation(TESForm* a_location, TESForm* a_fallback, const NiPoint3& a_point, float a_angle)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    ExtraPackageStartLocation* record = Find<ExtraPackageStartLocation>();
    if (!record) {
        Add(new ExtraPackageStartLocation(a_location, a_fallback, a_point, a_angle));
    } else {
        record->worldLoc.locationForm = a_location ? a_location : a_fallback;
        record->worldLoc.locPt = a_point;
    }
}

// Stores the current package with its target and flags; no package removes the record. Packages that the two
// callee tests reject, and the trespass and spectator types, are not stored; the follow type passes the first
// test.
// NOTE: the removal looks the record up again, although it was just found.
void ExtraDataList::SetPackageExtra(TESPackage* a_package, std::int32_t a_index, const ObjectRefHandle& a_target, bool a_actionComplete, bool a_activated, bool a_doneOnce)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    if (a_package && ((a_package->Function497360() && a_package->type != TESPackage::Type::kFollow) || a_package->Function497410() || a_package->type == TESPackage::Type::kTrespass || a_package->type == TESPackage::Type::kSpectator)) {
        return;
    }
    ExtraPackage* record = Find<ExtraPackage>();
    if (a_package) {
        if (!record) {
            Add(new ExtraPackage(a_package, a_index, a_target, a_actionComplete, a_activated, a_doneOnce));
        } else {
            record->package = a_package;
            record->index = static_cast<std::uint16_t>(a_index);
            record->target = a_target;
            record->actionComplete = a_actionComplete;
            record->activated = a_activated;
            record->doneOnce = a_doneOnce;
        }
    } else if (record) {
        RemoveExtra<ExtraPackage>();
    }
}

// Fills the ragdoll data from the reference, or removes the record when no reference is given.
// NOTE: an existing record's data is used without a null test.
void ExtraDataList::SetRagDollData(TESObjectREFR* a_ref)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    ExtraRagDollData* record = Find<ExtraRagDollData>();
    if (record) {
        if (!a_ref) {
            Remove(record, true);
        } else {
            record->ragDollData->SetFromReference(a_ref);
        }
    } else if (a_ref) {
        record = new ExtraRagDollData;
        record->ragDollData = new RagDollData;
        record->ragDollData->SetFromReference(a_ref);
        Add(record);
    }
}

// Fills the ragdoll data from another set, or removes the record when none is given.
// NOTE: an existing record's data is used without a null test.
void ExtraDataList::SetRagDollDataFromCopy(const RagDollData* a_from)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    ExtraRagDollData* record = Find<ExtraRagDollData>();
    if (record) {
        if (!a_from) {
            Remove(record, true);
        } else {
            record->ragDollData->CopyFrom(a_from);
        }
    } else if (a_from) {
        record = new ExtraRagDollData;
        record->ragDollData = new RagDollData;
        record->ragDollData->CopyFrom(a_from);
        Add(record);
    }
}

// Stores the starting location; a new record starts at the zero point. No location does not make a record.
void ExtraDataList::SetStartingLocation(BGSLocation* a_location)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    if (ExtraStartingPosition* record = Find<ExtraStartingPosition>()) {
        record->location = a_location;
    } else if (a_location) {
        Add(new ExtraStartingPosition(a_location));
    }
}

// Stores the linear velocity of the water current. A zero velocity does not make a record.
void ExtraDataList::SetWaterCurrentZoneLinearVelocity(const NiPoint3& a_velocity)
{
    BSWriteLockGuard guard(lock);

    ExtraWaterCurrentZoneData* record = Find<ExtraWaterCurrentZoneData>();
    if (!record && g_zeroPoint331c458 != a_velocity) {
        record = new ExtraWaterCurrentZoneData;
        Add(record);
    }
    if (record) {
        record->linearVelocity = a_velocity;
    }
}

// Stores the angular velocity of the water current. A zero velocity does not make a record.
void ExtraDataList::SetWaterCurrentZoneAngularVelocity(const NiPoint3& a_velocity)
{
    BSWriteLockGuard guard(lock);

    ExtraWaterCurrentZoneData* record = Find<ExtraWaterCurrentZoneData>();
    if (!record && g_zeroPoint331c458 != a_velocity) {
        record = new ExtraWaterCurrentZoneData;
        Add(record);
    }
    if (record) {
        record->angularVelocity = a_velocity;
    }
}

// Stores the constraint, over the one already there if the list has one.
void ExtraDataList::AddGroupConstraint(std::int32_t a_type, const ObjectRefHandle& a_entityB, const BSFixedString& a_nameA, const BSFixedString& a_nameB, const NiPoint3& a_offsetA, const NiPoint3& a_offsetB, std::uint32_t a_collisionGroup, float a_massScale)
{
    AutoMemContext context(kExtraDataMemoryContext);
    BSWriteLockGuard guard(lock);

    ExtraGroupConstraint* record = Find<ExtraGroupConstraint>();
    if (!record) {
        Add(new ExtraGroupConstraint(a_type, a_entityB, a_nameA, a_nameB, a_offsetA, a_offsetB, a_collisionGroup, a_massScale));
    } else {
        record->constraintType = a_type;
        record->entityB = a_entityB;
        record->attachNodeNameA.Copy(a_nameA);
        record->attachNodeNameB.Copy(a_nameB);
        record->constraintOffsetA = a_offsetA;
        record->constraintOffsetB = a_offsetB;
        record->originalCollisionGroupB = a_collisionGroup;
        record->dynamicMassScaleB = a_massScale;
    }
}
