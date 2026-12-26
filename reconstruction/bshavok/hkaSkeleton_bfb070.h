// Source exposure: mixed (the pinned image listing, its RTTI and its class descriptions; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced, unk18 and referencePose added; referencePose is from the image's own description of the class.
// hkaSkeleton: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view, only what the code uses is declared
// hkaSkeleton::FinishLoadedObject, unk10, unk18: GUESS(low); named for what the body does and by offset
// referencePose: OBSERVED; the image's own description of this class gives this name with the type and the offset
// hkArray, hkQsTransform: from bshavok/hkArray.h and bshavok/hkQsTransform.h, labelled there
// hkReferencedObject, hkStringPtr, hkFinishLoadedObjectFlag, a_flag, a_object, finishing: from bshavok/hkbNode.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkbNode.h"

struct hkQsTransform;

class hkaSkeleton : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkaSkeleton(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag), unk10(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    hkStringPtr unk10;  // 10
    std::uint64_t unk18[4];  // 18
    hkArray<hkQsTransform> referencePose;  // 38
};
static_assert(offsetof(hkaSkeleton, unk10) == 0x10, "hkaSkeleton::unk10 offset");
static_assert(offsetof(hkaSkeleton, referencePose) == 0x38, "hkaSkeleton::referencePose offset");
