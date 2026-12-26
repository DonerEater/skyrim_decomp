// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations and sibling bodies via gamebryo/nimain/NiPointer.h; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// NiRefObject, NiPointer, IncRefCount, DecRefCount: declared and labelled in the included gamebryo/nimain/NiPointer.h
// CopyMembers, CreateClone: SYMBOLS(tesv-2013-map); listed for NiPathInterpolator and NiObject by the symbol files
// NiPathInterpolator_f64680, NiKeyBasedInterpolator_f64680, NiObject_f64680, NiPosData_f64680: STANDIN GUESS(low); partial views, only what the code uses is declared
// flags, bankDirection, maxBankAngle, smoothing, followAxis, pathData, percentData: GUESS(low); the names the shared NiPathInterpolator.h gives these offsets
// GetBit, SetBit, UpdateCurve_f66a40, NiMalloc_eac790, numKeys, unk38, unk40, unk08, unk1A, unk4E, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16: GUESS(low)
// kBit02, kBit04, kBit08, kBit10, kBit20, kBit40, dest, cloning, value, mask, count, size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class NiCloningProcess;

// Allocates engine memory (callee, declared only).
void* NiMalloc_eac790(std::size_t size);

// The object base as far as cloning goes: the reference count of NiRefObject and the clone slot.
class NiObject_f64680 : public NiRefObject
{
public:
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
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual NiObject_f64680* CreateClone(NiCloningProcess& cloning);  // 17
};

// The path's position keys; only their count is read.
class NiPosData_f64680 : public NiObject_f64680
{
public:
    std::uint32_t numKeys;  // 10
};

class NiKeyBasedInterpolator_f64680
{
public:
    virtual ~NiKeyBasedInterpolator_f64680();  // 00

    // Copies the members of the base classes (callee, declared only).
    void CopyMembers(NiKeyBasedInterpolator_f64680* dest, NiCloningProcess& cloning);

    std::uint8_t unk08[0x10];  // 08
};

class NiPathInterpolator_f64680 : public NiKeyBasedInterpolator_f64680
{
public:
    static constexpr std::uint16_t kBit02 = 0x02;
    static constexpr std::uint16_t kBit04 = 0x04;
    static constexpr std::uint16_t kBit08 = 0x08;
    static constexpr std::uint16_t kBit10 = 0x10;
    static constexpr std::uint16_t kBit20 = 0x20;
    static constexpr std::uint16_t kBit40 = 0x40;

    bool GetBit(std::uint16_t mask) const { return (flags & mask) != 0; }

    void SetBit(bool value, std::uint16_t mask)
    {
        if (value) {
            flags |= mask;
        } else {
            flags &= ~mask;
        }
    }

    // Brings derived curve data up to date after the flag at 0x10 is set (callee, declared only).
    void UpdateCurve_f66a40();

    // Copies this interpolator's members into a clone: the key data is cloned, the per-key array copied.
    void CopyMembers(NiPathInterpolator_f64680* dest, NiCloningProcess& cloning);  // compared: 0xf64680

    std::uint16_t flags;                        // 18
    std::uint8_t unk1A[0x0E];                   // 1A
    NiPointer<NiPosData_f64680> pathData;       // 28
    NiPointer<NiObject_f64680> percentData;     // 30
    float* unk38;                               // 38
    std::uint32_t unk40;                        // 40
    float maxBankAngle;                         // 44
    float smoothing;                            // 48
    std::uint16_t followAxis;                   // 4C
    std::uint8_t unk4E[0x06];                   // 4E
    std::int32_t bankDirection;                 // 54
};
