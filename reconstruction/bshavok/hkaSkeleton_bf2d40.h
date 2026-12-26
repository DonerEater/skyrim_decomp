// Source exposure: mixed (run-time type information; community headers; sibling decompilation code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaSkeleton_bf2d40: EXE_RTTI STANDIN; hkaSkeleton in the image, whose merged headers do not have the members used here
// name: GUESS(low)
// hkaBone, parentIndices, bones, referencePose: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkQsTransform.h"
#include "hkReferencedObject.h"

class hkaBone;

// The bones of a character, up to the pose they have by default.
class hkaSkeleton_bf2d40 : public hkReferencedObject
{
public:
    const char*            name;           // 10
    hkArray<std::int16_t>  parentIndices;  // 18
    hkArray<hkaBone>       bones;          // 28
    hkArray<hkQsTransform> referencePose;  // 38
};
static_assert(offsetof(hkaSkeleton_bf2d40, referencePose) == 0x38, "referencePose offset");
