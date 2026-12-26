// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names, community declarations, 2013 map names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base classes are those of the merged bhkCapsuleShape_1088490.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConvexVerticesShape_10ae400: EXE_RTTI STANDIN; the class bhkConvexVerticesShape, declared again because the merged declaration leaves out this override
// ConvexVerticesCinfo10ae400, ApplyScale, a_scale: GUESS(low)
// bhkShape, bhkCinfo, NiCloningProcess, hkVector4: from bhkCapsuleShape_1088490.h and the headers it includes, which label them
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkCapsuleShape_1088490.h"

// The settings a convex shape is built from; its members are not read here.
struct ConvexVerticesCinfo10ae400 : bhkCinfo
{
    void ApplyScale(float a_scale);  // callee at 0x10ae1d0, declared only
};

class bhkConvexVerticesShape_10ae400 : public bhkShape
{
public:
    void CopyMembers(bhkShape* a_clone, NiCloningProcess& a_cloning) override;  // compared: 0x10ae400
};
