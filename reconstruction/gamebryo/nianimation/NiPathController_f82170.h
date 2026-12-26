// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via gamebryo/nimain/NiPointer.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// NiObject_f82170, NiTimeController_f82170, NiPathController_f82170, NiPosData_f82170, NiFloatData_f82170: STANDIN GUESS(low); partial views
// CreateClone, flags, frequency, lastTime, weightedLastTime: CRASHLOGGER_PDB(59818@2026.10.24)
// Phase_18, LoKeyTime_1C, HiKeyTime_20, StartTime_24, ScaledTime_30, Target_38, NextController_40: CRASHLOGGER_PDB(59818@2026.10.24); the record's names for these offsets
// Functionf82170, Functionef7cf0, Functionf841c0, Allocate_eac790, GetBit, SetBit, numKeys, pathFlags, unk12, unk34, unk4A, unk4C, unk74, unk78, unk7C, unk7E, unk80, unk84, pathData, percentData, partialLength, totalLength: GUESS(low)
// a_dest, a_cloning, a_mask, a_set, a_size, constVelocity, count, size: GUESS(low)
// Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16: GUESS(low)
// NiRefObject, NiPointer: declared and labelled in the included gamebryo/nimain/NiPointer.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class NiCloningProcess;
class NiObjectNET;

void* Allocate_eac790(std::size_t a_size);  // callee at 0xeac790

// The virtual functions of a streamable engine object, up to the clone call.
class NiObject_f82170 : public NiRefObject
{
public:
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual NiObject_f82170* CreateClone(NiCloningProcess& a_cloning);  // 17
};

// The keys of a path.
class NiPosData_f82170 : public NiObject_f82170
{
public:
    std::uint32_t numKeys;  // 10
};

// The keys that map time to a place along the path.
class NiFloatData_f82170 : public NiObject_f82170
{
};

class NiTimeController_f82170 : public NiObject_f82170
{
public:
    void Functionef7cf0(NiTimeController_f82170* a_dest, NiCloningProcess& a_cloning);  // callee at 0xef7cf0

    std::uint16_t flags;                       // 10
    std::uint16_t unk12;                       // 12
    float frequency;                           // 14
    float Phase_18;                            // 18
    float LoKeyTime_1C;                        // 1C
    float HiKeyTime_20;                        // 20
    float StartTime_24;                        // 24
    float lastTime;                            // 28
    float weightedLastTime;                    // 2C
    float ScaledTime_30;                       // 30
    std::uint32_t unk34;                       // 34
    NiObjectNET* Target_38;                    // 38
    NiTimeController_f82170* NextController_40;  // 40
};
static_assert(sizeof(NiTimeController_f82170) == 0x48, "NiTimeController_f82170 size");

class NiPathController_f82170 : public NiTimeController_f82170
{
public:
    void Functionf82170(NiPathController_f82170* a_dest, NiCloningProcess& a_cloning);  // compared: 0xf82170
    void Functionf841c0();  // callee at 0xf841c0

    bool GetBit(std::uint16_t a_mask) const { return (pathFlags & a_mask) != 0; }
    void SetBit(bool a_set, std::uint16_t a_mask)
    {
        if (a_set) {
            pathFlags |= a_mask;
        } else {
            pathFlags &= ~a_mask;
        }
    }

    std::uint16_t pathFlags;                 // 48
    std::uint16_t unk4A;                     // 4A
    std::uint8_t unk4C[0xC];                 // 4C
    NiPointer<NiPosData_f82170> pathData;    // 58
    NiPointer<NiFloatData_f82170> percentData;  // 60
    float* partialLength;                    // 68; one per path key
    float totalLength;                       // 70
    float unk74;                             // 74
    float unk78;                             // 78
    std::int16_t unk7C;                      // 7C
    std::uint16_t unk7E;                     // 7E
    float unk80;                             // 80
    std::uint32_t unk84;                     // 84
};
static_assert(offsetof(NiPathController_f82170, unk84) == 0x84, "NiPathController_f82170::unk84");
static_assert(sizeof(NiPathController_f82170) == 0x88, "NiPathController_f82170 size");
