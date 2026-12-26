// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the motor classes follow bshavok/hkpSpringDamperConstraintMotor_b7a010.h of open pull request 4119 (commit a9ff0c2244, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb79de0 hkpCallbackConstraintMotor::hkpCallbackConstraintMotor
// CI hash: 0xb79de0 ??0hkpCallbackConstraintMotor@@QEAA@W4CallbackType@0@P6AXAEBV0@PEBXPEAX@Z@Z
// 0xb79fc0 hkpSpringDamperConstraintMotor::hkpSpringDamperConstraintMotor
// CI hash: 0xb79fc0 ??0hkpSpringDamperConstraintMotor@@QEAA@MMM@Z
// Adapted bodies: the class declarations, from reconstruction/bshavok/hkpSpringDamperConstraintMotor_b7a010.h of open pull request 4119 (commit a9ff0c2244, same contributor, MIT)
#include "hkpCallbackConstraintMotor_b79de0.h"

namespace
{
    // The force limit of a new callback motor, in both directions.
    constexpr float kDefaultMaxForce = 1000000.0F;
}

// Takes the callback and allows a force of up to a million in both directions; the user data is not set.
hkpCallbackConstraintMotor::hkpCallbackConstraintMotor(CallbackType a_callbackType, CallbackFunction* a_func) :
    callbackType(a_callbackType)
{
    type = kCallback;
    minForce = -kDefaultMaxForce;
    maxForce = kDefaultMaxForce;
    func = a_func;
}

// Takes the spring settings and the same force limit in both directions.
hkpSpringDamperConstraintMotor::hkpSpringDamperConstraintMotor(float a_springConstant, float a_springDamping, float a_maxForce)
{
    minForce = -a_maxForce;
    maxForce = a_maxForce;
    springConstant = a_springConstant;
    springDamping = a_springDamping;
    type = kSpring;
}
