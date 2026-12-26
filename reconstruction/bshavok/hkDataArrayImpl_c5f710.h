// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkDataArrayImpl_c5f710: EXE_RTTI STANDIN; hkDataArrayImpl, partial, only the slots up to the compared one
// getType, clear, reserve: SYMBOLS(tesv-2013-map); named as in unmapped/support/BasicArrayImplementation_c62530.h, whose view of the class ends at reserve
// Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, a_numElements, zero: GUESS(low); virtual slots whose names are unknown, numbered in hex
// hkHalf: from bshavok/hkpMotion.h, labelled there
// The base hkDataRefCounted is left out: the header that declares it has another view of hkReferencedObject than hkpMotion.h.
#pragma once

#include <cstdint>

#include "hkpMotion.h"

// The interface of an array in reflected data.
class hkDataArrayImpl_c5f710
{
public:
    virtual ~hkDataArrayImpl_c5f710();  // 00
    virtual int    getType() const = 0;  // 01
    virtual void   clear() = 0;  // 02
    virtual void   reserve(int a_numElements) = 0;  // 03
    virtual void   Slot04() = 0;  // 04
    virtual void   Slot05() = 0;  // 05
    virtual void   Slot06() = 0;  // 06
    virtual void   Slot07();  // 07
    virtual void   Slot08();  // 08
    virtual void   Slot09();  // 09
    virtual void   Slot0A();  // 0A
    virtual void   Slot0B();  // 0B
    virtual void   Slot0C();  // 0C
    virtual void   Slot0D();  // 0D
    virtual void   Slot0E();  // 0E
    virtual hkHalf Slot0F(std::int32_t);  // 0F, compared: 0xc5f710; the function at 0xc5f6c0 passes an index here
};
