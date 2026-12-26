// Near miss: 94.96% | register-schedule
// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; CommonLibSSE-NG declarations; merged units of this project; FNV and F3 sibling resemblances that the origin check named after drafting, not opened).
// Code origin: original reconstruction from the pinned image listing; the helpers it uses are in the header beside this file.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e9590 TESObjectREFR::InitHavok
// Adapted bodies: none known. The header's NiPoint3 scaling operator follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:37 (MIT); that body was not opened. The origin check also reports NiPoint3::operator* as similar to momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 and momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 (CC0-1.0), and NiObject::IsKindOf as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_o2.cpp:3285 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
#include "include/2e9590/TESObjectREFR_2e9590.h"

// Sets up the reference's Havok objects in its cell's world once its 3D is loaded, and marks the
// loaded data as attached.
void TESObjectREFR::InitHavok()
{
    if (Function290e50(this) && !Function291110()) {
        return;
    }
    if (parentCell && !parentCell->IsAttaching()) {
        return;
    }
    NiAVObject* root = Get3D2();
    NiAVObject* collisionRoot = root;
    if (root) {
        g_tes32303b8->LockHavokUpdateMT(true);
        if (!loadedData || !(loadedData->flags & LOADED_REF_DATA::kHavokAttached)) {
            if (IsWater()) {
                Function2ebd20();
            } else if (data.objectReference == g_form31df260) {
                Function2ed130();
            } else if (data.objectReference->formType == kAcousticSpace) {
                Function2ed6a0();
            } else if (extraList.GetPrimitive() && data.objectReference->formType == kActivator) {
                Function2ec7b0();
            } else if (data.objectReference->IsStaticKind() && HasWaterCurrents()) {
                Function2edbb0();
            }
        }
        NiNode* node = root->AsNode();
        if (!AsActor()) {
            NiCollisionObject* found = node->FindCollisionObjectInHierarchy(1);
            if (found) {
                collisionRoot = found->sceneObject;
            }
        }
        if (collisionRoot) {
            if (parentCell) {
                bhkWorld* world = parentCell->GetbhkWorld();
                bhkCollisionObject* collision = collisionRoot->GetCollisionObject();
                bhkWorldObject* body = collision ? collision->body : nullptr;
                if (world && (!body || body->GetHavokWorld() != world->GetHavokWorld())) {
                    world->InitHavok(collisionRoot, root);
                    if (extraList.TestFlags172810(2)) {
                        bhkRigidBody* rigidBody = collision ? collision->GetRigidBody() : nullptr;
                        hkVector4 velocity;
                        if (rigidBody) {
                            velocity = rigidBody->GetLinearVelocity();
                        } else {
                            velocity.SetZero();
                        }
                        if (((gBGSSaveLoadGame->IsBusy() || KeepsMotion()) && rigidBody &&
                                velocity.Equals3(zeroVector19ba670)) ||
                            data.objectReference->IsDoorOrLight() || !(formFlags & kStartsDynamic)) {
                            NiAVObject::SetMotionType(root, hkpMotion::kFixed, true, false, true);
                        }
                    }
                    if (data.objectReference->IsPlainStatic()) {
                        NiAVObject::SetMotionType(root, hkpMotion::kFixed, true, false, true);
                    } else if (!data.objectReference->IsDoorOrLight() && (formFlags & kStartsDynamic)) {
                        NiAVObject::SetMotionType(root, hkpMotion::kDynamic, true, true, true);
                        if (collision) {
                            bhkRigidBody* rigidBody = collision->GetRigidBody();
                            hkpRigidBody* havokBody = rigidBody ? rigidBody->referencedObject : nullptr;
                            if (havokBody && IsMovingMotion105a590(static_cast<hkpMotion::MotionType>(havokBody->motion.type))) {
                                NiAVObject::SetVelocityTree404e40(root, g_point20ced68 * -1.0f, false);
                            }
                        }
                        if (!data.objectReference->IsDoorOrLight()) {
                            formFlags &= ~kStartsDynamic;
                        }
                    }
                }
            }
        } else if (root->IsKindOf(g_altFadeNodeRtti33d3cd8)) {
            if (parentCell) {
                bhkWorld* world = parentCell->GetbhkWorld();
                if (world) {
                    world->InitHavokForNode(root, nullptr, nullptr, 0, false);
                }
            }
        }
        g_tes32303b8->LockHavokUpdateMT(false);
    }
    if (loadedData) {
        loadedData->flags |= LOADED_REF_DATA::kHavokAttached;
    }
}
