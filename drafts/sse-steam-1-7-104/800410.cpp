// Near miss: 97.86% | register-schedule
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; this project's shared handle header; FNV sibling and F3 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; the helpers it uses are in the header beside this file.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x800410 Projectile::AddImpact
// Adapted bodies: none known. The body was written from the pinned image listing; the origin check findings for the inline helpers are listed in the header beside this file, whose cited files were not opened while drafting; nothing was adapted from them.
#include "include/800410/Projectile_800410.h"

// Records an impact of the projectile and puts it first in the impact list. An always-hit projectile
// with a desired target records the hit on that target, at its position; otherwise the impact takes the
// hit reference, point and velocity. The impact then gets its material and the impact result of the
// projectile's impact set; in the kill camera the camera command advances when the projectile reaches
// the camera's target by another way. Returns the new impact.
Projectile::ImpactData* Projectile::AddImpact(TESObjectREFR* ref, const NiPoint3& targetLoc, const NiPoint3& velocity, hkpCollidable* collidable, std::int32_t materialArg, bool keepWithRef)
{
    AutoMemContext context(0x6D);
    ImpactData* const impact = new ImpactData;
    impact->collidedLayer = collidable ? collidable->GetCollisionLayer() : 0;
    impact->unk49 = keepWithRef;
    if (IsFlagSet(kAlwaysHitBit) && desiredTarget.handle && impact->collidee.handle != desiredTarget.handle) {
        impact->collidee = desiredTarget;
        impact->collidedObject = nullptr;
        const RefPtr17ebe0 desired(desiredTarget);
        const NiPoint3& position = desired ? desired->data.location : g_pointZero331c458;
        impact->desiredTargetLoc = position;
        impact->negativeVelocity = -this->velocity;
        impact->negativeVelocity.Unitize();
        impact->damageRootNodeType = 0;
        Actor* const actor = desired->AsActor();
        if (actor) {
            impact->damageRootNode = actor->Function697030(impact->desiredTargetLoc, this->velocity);
            if (impact->damageRootNode) {
                impact->damageRootNodeType = actor->Function6972a0(impact->damageRootNode);
                bhkWorldObject* const worldBody = static_cast<bhkNiCollisionObject*>(impact->damageRootNode->collisionObject)->body;
                impact->collidedObject = worldBody ? worldBody->GetWorldObject() : nullptr;
            }
            if (impact->collidedObject) {
                impact->collidedObject->AddReference();
            }
        }
    } else {
        impact->collidee = GetRefHandle(ref);
        impact->desiredTargetLoc = targetLoc;
        impact->negativeVelocity = velocity;
        impact->collidedObject = collidable ? collidable->GetOwner() : nullptr;
        Actor* const actor = ref ? ref->AsActor() : nullptr;
        if (impact->collidedObject) {
            impact->collidedObject->AddReference();
            if (actor && collidable->broadPhaseHandle.type == kEntityHandle) {
                const std::uint32_t layer = collidable->GetCollisionLayer();
                if (layer == kBipedLayer || layer == kBipedNoCCLayer || layer == kDeadBipLayer) {
                    impact->damageRootNodeType = actor->Function6972a0(FindCollidableObject(collidable)->AsNode());
                }
            }
        }
        if (impact->collidedLayer == kWaterLayer) {
            if (!IsTaskPoolRequired()) {
                g_waterSystem21a05e8->AddRipple(targetLoc, kRippleSize);
            } else {
                g_taskQueue3242650->QueueAddRipple(kRippleSize, targetLoc);
            }
        }
    }
    impact->material = Function7ff170(ref, impact, collidable, materialArg);
    BGSImpactDataSet* impactSet = nullptr;
    if (weaponSource) {
        impactSet = weaponSource->impactDataSet;
    } else if (avEffect) {
        impactSet = avEffect->Function14b780(IsFlagSet(kIsDualBit));
    }
    if (impactSet && impact->material) {
        const BGSImpactData* const impactData = impactSet->Function31e680(impact->material);
        if (impactData) {
            impact->impactResult = impactData->data.resultOverride;
        }
    }
    if (killTargetHandle && (g_flag20b94d8 ||
                   (GetShooterHandle().handle == g_playerHandle3230774.handle && g_vats31a5720->VATSMode == VATS::kKillCam &&
                    (this == g_vats31a5720->unk48 || this == g_vats31a5720->unk50) &&
                    (!spell || spell->GetCastingType() != kConcentration)))) {
        ObjectRefHandle handle;
        handle.handle = *killTargetHandle;
        const RefPtr17ed00 lookedUp(handle);
        if (ref != lookedUp.get() && g_vats31a5720->target && g_vats31a5720->target.get() == lookedUp.get()) {
            g_vats31a5720->AdvanceCommand(true, true, true);
        }
    }
    if (ref) {
        ref->Function2e4920(true);
    }
    impacts.PushFront(impact);
    return impact;
}
