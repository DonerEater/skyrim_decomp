// Source exposure: mixed (community headers; CrashLogger PDB names; sibling decompilation; the pinned image listing; and through bscore/AutoMemContext.h, bscore/BSFixedString.h, bscore/BSReadWriteLock.h, bscore/BSTSmallArray_19aa30.h, bscore/MemoryManager.h, bscore/TaskQueueInterface_667b50.h, declarations/NiNode.h, gamebryo/nimain/NiPoint3_edbd10.h, skyrim_shared/forms/TESForm_333dd0.h, skyrim_shared/refs/BSPointerHandleLookup.h, skyrim_shared/world/TESObjectCELL_30ebe0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from pull request 3076 of this repository by dragonhunter056 (commit c1e74067c4, closed unmerged; submitted under CC0-1.0), whose text follows the sibling source named below in the order of the owner fallbacks in GetOwner and in CanBeMagicTarget, and finished here.
// Sibling pins: AGENTS.md ('Keep private inputs private') lists momusdigital/fnv_decomp@2b07cb3e (CC0-1.0) as a permitted sibling pin.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:48115 (the order of the owner fallbacks in GetOwner, through pull request 3076)
// Adapted bodies: TESObjectREFR::{sub_1401893D0, Function285360, RefreshLight2e7860, GetMagicTarget, Function2f65b0, Function2f6800, GetOwner, GetLockData, Function301b00, Function302a40, Function303590, Function6ac8e0}, taken over from pull request 3076 and finished; the order of the owner fallbacks in GetOwner (through pull request 3076) is adapted from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:48115, and CanBeMagicTarget (through pull request 3076) from the same file, line 49044 (both CC0-1.0); the handle lookup, smart pointer and types are Skyrim's
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d9d90 TESObjectREFR::sub_1401893D0
// CI hash: 0x1d9d90 ?sub_1401893D0@TESObjectREFR@@SA_NPEAV1@PEBUBSAnimationGraphEvent@@@Z
// 0x285360 TESObjectREFR::Function285360
// CI hash: 0x285360 ?Function285360@TESObjectREFR@@SAXPEAV1@@Z
// 0x2e7860 TESObjectREFR::RefreshLight2e7860
// CI hash: 0x2e7860 ?RefreshLight2e7860@TESObjectREFR@@QEAAX_N@Z
// 0x2e8dd0 TESObjectREFR::GetMagicTarget
// CI hash: 0x2e8dd0 ?GetMagicTarget@TESObjectREFR@@UEAAPEAVMagicTarget@@XZ
// 0x2f65b0 TESObjectREFR::Function2f65b0
// CI hash: 0x2f65b0 ?Function2f65b0@TESObjectREFR@@QEAAXXZ
// 0x2f6800 TESObjectREFR::Function2f6800
// CI hash: 0x2f6800 ?Function2f6800@TESObjectREFR@@QEAAXPEAVAttachedObject@@PEAX@Z
// 0x300440 TESObjectREFR::GetOwner
// CI hash: 0x300440 ?GetOwner@TESObjectREFR@@QEAAPEAVTESForm@@XZ
// 0x301580 TESObjectREFR::GetLockData
// CI hash: 0x301580 ?GetLockData@TESObjectREFR@@QEAAPEAVBSExtraData@@XZ
// 0x301b00 TESObjectREFR::Function301b00
// CI hash: 0x301b00 ?Function301b00@TESObjectREFR@@SAPEAUHandleRecord@@AEBV?$BSPointerHandle@VTESObjectREFR@@@@@Z
// 0x302a40 TESObjectREFR::Function302a40
// CI hash: 0x302a40 ?Function302a40@TESObjectREFR@@QEAAX_N@Z
// 0x303590 TESObjectREFR::Function303590
// CI hash: 0x303590 ?Function303590@TESObjectREFR@@QEAAXXZ
// 0x6ac8e0 TESObjectREFR::Function6ac8e0
// CI hash: 0x6ac8e0 ?Function6ac8e0@TESObjectREFR@@QEAA_NPEAVActor@@@Z
#include "TESObjectREFR_1d9d90.h"

#include <cstring>

// Refreshes the collision of a door's 3D when the door starts to open or close; true for those two events.
// Open, Close: OBSERVED; the two animation event names that the payload of the event is tested against.
bool TESObjectREFR::sub_1401893D0(TESObjectREFR* a_ref, const BSAnimationGraphEvent* a_event)
{
    bool doorEvent = false;
    if (a_ref && a_event) {
        const char* payload = a_event->payload.value;
        // The two names stand here as text because the code compares their characters in place; declared as `extern const char` arrays they did not match.
        // literal: OBSERVED; compared inline
        doorEvent = std::strcmp(payload, "Open") == 0 || std::strcmp(payload, "Close") == 0;
        if (!g_disableDoorCollisionUpdate1d9d90 && doorEvent) {
            NiAVObject* root = a_ref->Get3D2();
            if (root) {
                if (IsTaskPoolRequired()) {
                    g_taskQueueInterface->Function6683f0(root, nullptr, 0);
                } else if (a_ref->parentCell) {
                    bhkWorld* world = a_ref->parentCell->GetbhkWorld();
                    if (world) {
                        world->UpdateCollision(root, true, true, 0, false);
                    }
                }
            }
        }
    }
    return doorEvent;
}

// Refreshes a door that has teleport data; the door on the other side, when there is one, comes first.
void TESObjectREFR::Function285360(TESObjectREFR* a_door)
{
    if (a_door) {
        if (DoorTeleportData* teleport = a_door->GetTeleportData()) {
            RefPtr17ed00 linked(teleport->GetLinkedDoor());
            if (linked) {
                linked->Function301030();
            }
            a_door->Function301030();
        }
    }
}

// Makes the light of a light reference again: the one of its magic light record or of its own light
// record. Deleted and disabled references, the player and references with a light pair in use are left alone.
void TESObjectREFR::RefreshLight2e7860(bool a_magicLight)
{
    if (TestFlagBit1d9d90(formFlags, kDeletedBit) || TestFlagBit1d9d90(formFlags, kDisabledBit) || this == PlayerCharacter::singleton) {
        return;
    }
    LightHolder2e7860* holder = a_magicLight ? extraList.GetMagicLightData() : extraList.GetLight();
    if (!holder || !holder->light || data.objectReference->formType != kLight) {
        return;
    }
    // a pair that still holds a light is kept
    if (extraList.HasLightPairInUse()) {
        return;
    }
    TESObjectLIGH* light = static_cast<TESObjectLIGH*>(data.objectReference);
    light->GenDynamic(this, static_cast<NiNode*>(Get3D2()), false, false, false);
}

// Returns the reference's non-actor magic target, adding one to its extra data when the base object can
// take spell effects and none is there yet.
MagicTarget* TESObjectREFR::GetMagicTarget()
{
    NonActorMagicTarget* target = nullptr;
    if (CanBeMagicTarget(data.objectReference)) {
        BSWriteLockGuard locker(extraList._lock);
        target = static_cast<NonActorMagicTarget*>(extraList._extraData.GetByType(ExtraDataType::kNonActorMagicTarget));
        if (!target) {
            target = new NonActorMagicTarget(this);
            extraList._extraData.Add(target);
            AddChange(0x80000000);
        }
    }
    return target;
}

// Takes the loaded data off the reference and ends it. Of several threads only the one that takes the
// data away releases it.
void TESObjectREFR::Function2f65b0()
{
    _mm_mfence();  // ordering: see earlier writes before reading the data pointer
    LOADED_REF_DATA* loaded = loadedData;
    // only the thread that swaps the pointer out gets the data back
    // volatile: the interlocked exchange takes a volatile pointer
    LOADED_REF_DATA* old = static_cast<LOADED_REF_DATA*>(_InterlockedCompareExchangePointer(reinterpret_cast<void* volatile*>(&loadedData), nullptr, loaded));
    if (old && old == loaded) {
        loaded->data3D.reset();
        {
            AutoMemContext context(0x34);
            loaded->unk70.reset();
        }
        delete loaded;
    }
}

// Adds the 0xB4 extra record holding the object when the reference has none yet.
void TESObjectREFR::Function2f6800(AttachedObject* a_object, void* a_arg)
{
    if (!extraList.GetByType(ExtraDataType::kUnkB4)) {
        a_object->Function1047f70(a_arg, false);
        extraList.Add(new ExtraUnkB4(a_object));
    }
}

// The owner of this reference: its own ownership record; for a reference other than an actor without one,
// the owner of the door it leads to, then, unless the base is furniture, a door or an activator, the owner
// of its encounter zone or of its cell.
TESForm* TESObjectREFR::GetOwner()
{
    TESForm* owner = extraList.GetOwner();
    if (As<Actor>()) {
        return owner;
    }
    if (!owner) {
        if (DoorTeleportData* teleport = extraList.GetTeleportData()) {
            RefPtr17ed00 door(teleport->GetLinkedDoor());
            if (door) {
                owner = door->extraList.GetOwner();
            }
        }
        if (!owner) {
            TESForm* base = data.objectReference;
            // NOTE: original tests the base form for null before the first comparison only
            if (!((base && base->formType == kFurniture) || base->formType == kDoor || base->formType == kActivator)) {
                BGSEncounterZone* zone = GetEncounterZone();
                if (zone && zone != gDefaultEncounterZone) {
                    owner = zone->data.zoneOwner;
                }
                if (!owner && parentCell) {
                    owner = parentCell->GetOwner();
                }
            }
        }
    }
    return owner;
}

// The lock record of this reference, else that of the door it leads to.
BSExtraData* TESObjectREFR::GetLockData()
{
    BSExtraData* lock = extraList.GetByType(ExtraDataType::kLock);
    if (!lock) {
        DoorTeleportData* teleport = extraList.GetTeleportData();
        if (teleport) {
            RefPtr17ed00 linked(teleport->GetLinkedDoor());
            if (linked) {
                lock = linked->extraList.GetByType(ExtraDataType::kLock);
            }
        }
    }
    return lock;
}

// Returns the handle record of a live reference to one of two base objects, creating and adding it when
// missing; null for other references.
HandleRecord* TESObjectREFR::Function301b00(const ObjectRefHandle& a_handle)
{
    RefPtr17ebe0    refr(a_handle);
    // NOTE: original does not test the handle's target for null
    TESBoundObject* base = refr->data.objectReference;
    if (base != g_handleRecordBase3df240 && base != g_handleRecordBase3df250) {
        return nullptr;
    }
    if (TestFlagBit1d9d90(refr->formFlags, kDeletedBit)) {
        return nullptr;
    }
    HandleRecord* record = refr->extraList.GetHandleRecord();
    if (!record) {
        record = refr->extraList.CreateHandleRecord(a_handle);
    }
    return record;
}

// Applies the step to this reference and then to every reference that a handle in its list of linked handles still leads to.
void TESObjectREFR::Function302a40(bool a_firstPerson)
{
    Function302980(a_firstPerson);
    BSSimpleList<ObjectRefHandle*>* node = extraList.GetLinkedHandles();
    while (node && !node->empty()) {
        RefPtr17ebe0 linked(*node->item);
        if (linked) {
            linked->Function302980(a_firstPerson);
        }
        node = node->next;
    }
}

// Hangs this reference's 3D on the named node of the linked reference's 3D.
void TESObjectREFR::Function303590()
{
    NiPointer<TESObjectREFR> linked;
    extraList.GetLinkedRef165bb0(linked);
    if (linked && linked->Get3D2() && Get3D2()) {
        NiAVObject* found = GetObjectByName(linked->Get3D2(), BSFixedString(g_nodeName207bcf8));
        NiNode*     node = found ? found->AsNode() : nullptr;
        AttachToNode3044d0(node, this, Get3D2());
    }
}

// Moves the actor to the horse marker of this reference's current location; false when there is none.
bool TESObjectREFR::Function6ac8e0(Actor* a_actor)
{
    bool moved = false;
    if (a_actor) {
        if (BGSLocation* location = GetCurrentLocation()) {
            RefPtr17ed00 marker(location->GetHorseLocMarker());
            if (TESObjectREFR* ref = marker.get()) {
                moved = true;
                TESObjectCELL* cell = ref->parentCell;
                a_actor->Function677370(ref->data.location, ref->data.angle.z, 0.0f, cell, ref->GetWorldSpace(), true);
                a_actor->InitiateDoNothingPackage();
            }
        }
    }
    return moved;
}
