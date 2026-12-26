// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraWaterData, ExtraWaterData::IsNotEqual, unk10, unk18, currentArray, hkReferencedObject, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CrashLogger calls the function IsEqual
// BSCurrent::ActionArray, buffer, bufferSize, effectiveSize, count, pad14: CRASHLOGGER_PDB(59818@2026.10.24)
// ActionArray::buffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); for the element type
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "BSExtraData.h"

// Partial declarations for this unit: ExtraWaterData_18c3a0.h has the destructor and keeps the array opaque.

class hkReferencedObject;

namespace BSCurrent
{
    // The storage of an array with elements of 16 bytes.
    struct ActionArray
    {
        __m128* buffer;               // 00
        std::uint32_t bufferSize;     // 08
        std::uint32_t effectiveSize;  // 0C
        std::uint32_t count;          // 10
        std::uint32_t pad14;          // 14
    };
    static_assert(sizeof(ActionArray) == 0x18, "ActionArray size");
}

class ExtraWaterData : public BSExtraData
{
public:
    bool IsNotEqual(const BSExtraData* a_rhs) const override;

    std::uint64_t unk10;                   // 10
    hkReferencedObject* unk18;             // 18
    BSCurrent::ActionArray* currentArray;  // 20
};
static_assert(offsetof(ExtraWaterData, currentArray) == 0x20, "ExtraWaterData::currentArray offset");
static_assert(sizeof(ExtraWaterData) == 0x28, "ExtraWaterData size");
