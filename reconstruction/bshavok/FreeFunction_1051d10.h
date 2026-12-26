// Source exposure: mixed (community declarations; CrashLogger PDB names; executable RTTI, through NiAVObject_4050e0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function1051d10, a_shape, kind: GUESS(low); CrashLogger lists the address under hkpShape without a real name, and it is a free function here because it accepts a missing shape
// kCompressedMesh, kTriangleCollection, kUser0, kUser1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); values of hkpShapeType that NiAVObject_4050e0.h does not declare
// hkpShape, hkpShapeType, hkpMoppBvTreeShape, hkpSingleShapeContainer: from gamebryo/nimain/NiAVObject_4050e0.h, labelled there
#pragma once

#include "../gamebryo/nimain/NiAVObject_4050e0.h"

// The kinds of shape the function accepts.
constexpr hkpShapeType kCompressedMesh = static_cast<hkpShapeType>(16);
constexpr hkpShapeType kTriangleCollection = static_cast<hkpShapeType>(24);
constexpr hkpShapeType kUser0 = static_cast<hkpShapeType>(31);
constexpr hkpShapeType kUser1 = static_cast<hkpShapeType>(32);

// Returns the shape, or the child of a MOPP shape, when it is of one of the four kinds above; otherwise null.
const hkpShape* Function1051d10(const hkpShape* a_shape);  // compared: 0x1051d10
