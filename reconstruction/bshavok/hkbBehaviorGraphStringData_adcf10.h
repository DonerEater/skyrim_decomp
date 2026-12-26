// Source exposure: mixed (community declarations; the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced.
// hkbBehaviorGraphStringData: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view, only what the code uses is declared
// hkbBehaviorGraphStringData::FinishLoadedObject: GUESS(low); named for what the body does
// variableNames: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown10, HavokText, HavokText::address, HavokText::GetText, kFlagBit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkbNode.h"

// A Havok string: the lowest bit of the stored pointer is a flag, not part of the address.
struct HavokText
{
    static constexpr std::uintptr_t kFlagBit = 1;

    // Returns the text without the flag bit.
    const char* GetText() const { return reinterpret_cast<const char*>(address & ~kFlagBit); }

    std::uintptr_t address;  // 00
};

class hkbBehaviorGraphStringData : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkbBehaviorGraphStringData(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    std::uint8_t       unknown10[0x20];  // 10
    hkArray<HavokText> variableNames;    // 30
};
static_assert(offsetof(hkbBehaviorGraphStringData, variableNames) == 0x30, "variableNames offset");
