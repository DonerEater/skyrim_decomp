// Source exposure: mixed (the pinned image listing, its RTTI and its class descriptions; CrashLogger PDB names; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// hkbBlenderGeneratorInternalState: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view, only what the code uses is declared
// hkbBlenderGeneratorInternalState::FinishLoadedObject: GUESS(low); named for what the body does
// hkbBlenderGeneratorInternalState::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// childrenInternalStates, sortedChildren: OBSERVED; the image's own description of this class gives these names with the types and the offsets
// unk30, SetEmpty, a_array: GUESS(low)
// kNoRecordedSize: GUESS(low); the value is 0xFFFF, all bits of memSizeAndFlags set
// kDontDeallocate: GUESS(low); the value is 0x80000000, the highest bit of _capacityAndFlags
// hkArray, _data, _size, _capacityAndFlags: from bshavok/hkArray.h, labelled there
// hkReferencedObject, referenceCount, hkFinishLoadedObjectFlag, memSizeAndFlags: from bshavok/hkbNode.h, labelled there
// a_flag, a_object, finishing: from bshavok/hkbNode.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkbNode.h"

class hkbBlenderGeneratorInternalState : public hkReferencedObject
{
public:
    // A new object: no size is recorded for it yet, it has one reference, and both arrays are empty and own no memory.
    // hkbNode.h gives the base no constructor for a new object, so its two fields are set here.
    hkbBlenderGeneratorInternalState() :
        hkReferencedObject(hkFinishLoadedObjectFlag())
    {
        memSizeAndFlags = kNoRecordedSize;
        referenceCount = 1;
        SetEmpty(childrenInternalStates);
        SetEmpty(sortedChildren);
    }
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkbBlenderGeneratorInternalState(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);
    // Makes a new internal state with both arrays empty.
    static hkbBlenderGeneratorInternalState* Create();  // compared: 0xb02ec0, in unmapped/support/hkbBlenderGeneratorInternalState_b02ec0.cpp

    hkArray<void>         childrenInternalStates;  // 10
    hkArray<std::int16_t> sortedChildren;          // 20
    std::uint8_t          unk30[0x10];             // 30

private:
    static constexpr std::uint16_t kNoRecordedSize = 0xFFFF;
    // The flag of an array that does not own its memory.
    static constexpr std::int32_t kDontDeallocate = static_cast<std::int32_t>(0x80000000);

    // Makes an array empty, without memory of its own. The shared hkArray.h has no constructor.
    template <class T>
    static void SetEmpty(hkArray<T>& a_array)
    {
        a_array._data = nullptr;
        a_array._size = 0;
        a_array._capacityAndFlags = kDontDeallocate;
    }
};
static_assert(sizeof(hkbBlenderGeneratorInternalState) == 0x40, "hkbBlenderGeneratorInternalState size");
static_assert(offsetof(hkbBlenderGeneratorInternalState, childrenInternalStates) == 0x10, "childrenInternalStates offset");
static_assert(offsetof(hkbBlenderGeneratorInternalState, sortedChildren) == 0x20, "sortedChildren offset");
