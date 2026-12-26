// Source exposure: mixed (community declarations and CrashLogger PDB names through the shared header bshavok/bhkRigidBody.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb4cbd0 hkpRigidBody::GetCinfo
// Adapted bodies: none.
#include "hkpRigidBody_b4cbd0.h"

// Writes the body's current settings into a construction record.
void hkpRigidBody::GetCinfo(HavokBodySettings& a_cinfoOut)
{
    a_cinfoOut.forceCollideOntoPpu = (m_kCollidable.m_forceCollideOntoPpu & 1) != 0;
    a_cinfoOut.autoRemoveLevel = autoRemoveLevel;
    a_cinfoOut.numShapeKeysInContactPointProperties = numShapeKeysInContactPointProperties;
    a_cinfoOut.contactPointCallbackDelay = contactPointCallbackDelay;
    a_cinfoOut.enableDeactivation = sub_140A6EB10();
    a_cinfoOut.localFrame = localFrame;
    a_cinfoOut.friction = material.friction;
    a_cinfoOut.rollingFrictionMultiplier = material.rollingFrictionMultiplier;
    a_cinfoOut.responseType = static_cast<ContactResponse>(material.responseType);
    a_cinfoOut.restitution = material.restitution;
    a_cinfoOut.linearDamping = UpperHalfToFloat(motion.motionState.linearDamping);
    a_cinfoOut.angularDamping = UpperHalfToFloat(motion.motionState.angularDamping);
    CopyVector(a_cinfoOut.linearVelocity, motion.linearVelocity);
    CopyVector(a_cinfoOut.angularVelocity, motion.angularVelocity);
    a_cinfoOut.mass = motion.GetMass();
    motion.GetInertiaLocal(a_cinfoOut.inertiaLocal);
    a_cinfoOut.motionType = static_cast<BodyMotionType>(motion.type);
    a_cinfoOut.solverSetting = static_cast<SolverSetting>(motion.motionState.deactivationClass);
    a_cinfoOut.maxLinearVelocity = g_unk_19ba8c0[motion.motionState.maxLinearVelocity];
    a_cinfoOut.maxAngularVelocity = g_unk_19ba8c0[motion.motionState.maxAngularVelocity];
    _mm_store_ps(a_cinfoOut.position.quad, motion.motionState.transform.origin);  // Havok vectors are four-float SSE values
    CopyVector(a_cinfoOut.rotation.vec, motion.motionState.rotation1.vec);
    CopyVector(a_cinfoOut.centerOfMass, motion.motionState.centerOfMassLocal);
    a_cinfoOut.shape = static_cast<hkpShape*>(m_kCollidable.m_shape);
    a_cinfoOut.collisionFilterInfo = m_kCollidable.m_broadPhaseHandle.collisionFilterInfo;
    a_cinfoOut.allowedPenetrationDepth = m_kCollidable.m_allowedPenetrationDepth;
    a_cinfoOut.collisionQuality = static_cast<CollisionQuality>(m_kCollidable.m_broadPhaseHandle.m_objectQualityType);
    a_cinfoOut.gravityFactor = UpperHalfToFloat(motion.gravityFactor);
}
