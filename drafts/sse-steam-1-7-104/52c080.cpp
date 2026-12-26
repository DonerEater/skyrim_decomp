// Near miss: 68.15% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; FNV and F3 sibling sources cited only as resemblances found after drafting, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Adapted bodies: none known. The origin check reports NiRefObject::IncRefCount as similar to momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 and NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them. BSSpinLock::Unlock, inlined by the guard's destructor, comes unchanged from the shared header bscore/BSSpinLock.h, which labels its community origin.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x52c080 TESWaterSystem::RemoveWater
// CI hash: 0x52c080 ?RemoveWater@TESWaterSystem@@QEAA_NPEAVNiAVObject@@@Z
#include "include/52c080/TESWaterSystem_52c080.h"

// Removes the water object built on the given geometry: its displacement, reflection and normal entries
// are dropped from the system's arrays once no other object holds them, its ripple object is detached
// from the water root, and the object itself is handed to deferred release.
bool
TESWaterSystem::RemoveWater(NiAVObject* waterShape)
{
    if (enabled && g_waterReady20b3730) {
        BSSpinLockGuard locker(lock);
        for (std::uint32_t i = 0; i < waterObjects.size(); ++i) {
            TESWaterObject* object = waterObjects[i].get();
            if (object->shape.get() == waterShape) {
                if (!(object->flags & TESWaterObject::kNoDisplacement)) {
                    for (std::uint32_t slot = 0; slot < waterDisplacement.size(); ++slot) {
                        if (object->displacement == waterDisplacement[slot]) {
                            object->displacement = nullptr;
                            if (waterDisplacement[slot]->refCount == 1) {
                                waterDisplacement[slot]->displacementGeometry->flags |= NiAVObject::kHidden;
                                QueueNiRefObjectForDeferredRelease(NiPointer<NiRefObject>(waterDisplacement[slot].get()));
                                waterDisplacement.RemoveEntries(slot, 1);
                            }
                        }
                    }
                }
                if (!(object->flags & TESWaterObject::kNoReflections)) {
                    for (std::uint32_t slot = 0; slot < waterReflections.size(); ++slot) {
                        if (object->reflections == waterReflections[slot]) {
                            object->reflections = nullptr;
                            if (waterReflections[slot]->refCount == 1) {
                                QueueNiRefObjectForDeferredRelease(NiPointer<NiRefObject>(waterReflections[slot].get()));
                                waterReflections.RemoveEntries(slot, 1);
                            }
                            break;
                        }
                    }
                }
                for (std::uint32_t slot = 0; slot < waterNormals.size(); ++slot) {
                    if (object->normals == waterNormals[slot]) {
                        object->normals = nullptr;
                        if (waterNormals[slot]->refCount == 1) {
                            QueueNiRefObjectForDeferredRelease(NiPointer<NiRefObject>(waterNormals[slot].get()));
                            waterNormals.RemoveEntries(slot, 1);
                        }
                        break;
                    }
                }
                if (object->waterRippleObject) {
                    waterRoot->DetachChild(object->waterRippleObject.get());
                }
                object->waterRippleObject = nullptr;
                QueueNiRefObjectForDeferredRelease(NiPointer<NiRefObject>(waterObjects[i].get()));
                waterObjects.RemoveEntries(i, 1);
                return true;
            }
        }
    }
    return false;
}
