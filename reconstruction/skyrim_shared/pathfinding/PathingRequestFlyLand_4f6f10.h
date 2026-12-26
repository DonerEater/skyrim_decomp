// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// PathingRequestFlyLand_4f6f10, Function4f6f10, PathingRequest4f6f10, Save_4f5440, targetHandle, value12C, value130, value134, count138, value13C, flag140, unk00: GUESS(low) STANDIN
// Stream4f6f10, Slot00, WriteFloat, Slot02, Slot03, WriteUInt32, Slot05, Slot06, Slot07, Slot08, Slot09, WriteBool, WriteFormID: GUESS(low) STANDIN
// Form4f6f10, unk08, formID, unk18, Ref4f6f10, RefLookup4f6f10: GUESS(low) STANDIN
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// The form part in front of the handle reference count.
struct Form4f6f10
{
    virtual ~Form4f6f10();

    std::uint8_t unk08[0xc];
    std::uint32_t formID;  // 14
    std::uint8_t unk18[0x8];
};

struct Ref4f6f10 : Form4f6f10, BSHandleRefObject
{
};

using RefLookup4f6f10 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Ref4f6f10>>;

// A save stream.
struct Stream4f6f10
{
    virtual void Slot00();
    virtual void WriteFloat(float value);
    virtual void Slot02();
    virtual void Slot03();
    virtual void WriteUInt32(std::uint32_t value);
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void WriteBool(bool value);
    virtual void WriteFormID(std::uint32_t formID);
};

struct PathingRequest4f6f10
{
    void Save_4f5440(Stream4f6f10* stream);
};

struct PathingRequestFlyLand_4f6f10 : PathingRequest4f6f10
{
    void Function4f6f10(Stream4f6f10* stream);  // compared: 0x4f6f10

    std::uint8_t unk00[0x128];
    BSPointerHandle<Ref4f6f10> targetHandle;  // 128
    float value12C;              // 12C
    float value130;              // 130
    float value134;              // 134
    std::uint32_t count138;      // 138
    float value13C;              // 13C
    bool flag140;                // 140
};
static_assert(0x140 == offsetof(PathingRequestFlyLand_4f6f10, flag140), "flag offset");
