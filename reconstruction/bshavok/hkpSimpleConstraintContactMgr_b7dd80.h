// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout).
// Code origin: the body follows the merged bshavok/hkpSimpleConstraintContactMgr_b7dd60.cpp (CC0-1.0); the slot and the arguments come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpSimpleConstraintContactMgr: STANDIN EXE_RTTI; its virtual table holds the function in slot 0xF; declared non-virtual here, because the other slots are not declared
// hkpSimpleContactConstraintData, contactConstraintData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the member at 0x28
// Functionb7dd80, unk00, a_unk1, a_unk2, a_unk3, a_unk4, GetConstraintData: GUESS(low); the arguments are only passed on, their number and types are a guess
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14: GUESS(low); virtual slots by number, their names are unknown
// The class is declared again: the merged hkpSimpleConstraintContactMgr_b7dd60.h has neither this function nor slot 0x14 of the member.
#pragma once

#include <cstddef>
#include <cstdint>

// The member the call goes to; only its table matters here.
class hkpSimpleContactConstraintData
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14(std::uint64_t a_unk1, float a_unk2, std::uint64_t a_unk3, std::uint64_t a_unk4);  // 14
};

class hkpSimpleConstraintContactMgr
{
public:
    void Functionb7dd80(std::uint64_t a_unk1, float a_unk2, std::uint64_t a_unk3, std::uint64_t a_unk4);  // compared: 0xb7dd80

    // The constraint data that every manager holds inside itself.
    hkpSimpleContactConstraintData& GetConstraintData() { return contactConstraintData; }

    std::uint64_t                  unk00[5];               // 00; the table pointer and members that are not read here
    hkpSimpleContactConstraintData contactConstraintData;  // 28
};
static_assert(offsetof(hkpSimpleConstraintContactMgr, contactConstraintData) == 0x28, "contact constraint data offset");
