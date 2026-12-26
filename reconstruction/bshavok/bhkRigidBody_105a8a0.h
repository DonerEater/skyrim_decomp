// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names, the sibling decompilations, symbol names of sibling builds and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRigidBody_105a8a0, FindStoredMotion, CopyBodyCinfo, a_cinfo, motion: GUESS(low)
// UpperHalfToFloat: declared and labelled in the included bshavok/bhkRigidBody.h
// Adapted bodies: none
#pragma once

#include "bshavok/bhkRigidBody.h"

// The wrapper of a rigid body, with one more member than the merged header declares.
class bhkRigidBody_105a8a0 : public bhkRigidBody
{
public:
    // The motion a keyframed body had before, or null when it has none or there is no Havok body.
    hkpMotion* FindStoredMotion() const { return GetHavokBody() ? GetHavokBody()->GetStoredMotion() : nullptr; }

    void CopyBodyCinfo(bhkRigidBodyCinfo& a_cinfo);  // compared: 0x105a8a0
};
