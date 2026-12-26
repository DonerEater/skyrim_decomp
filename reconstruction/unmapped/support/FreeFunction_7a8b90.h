// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// FormBase_7a8b90, Actor_7a8b90, Writer_7a8b90, Record_7a8b90, Function7a8b90: GUESS(low)
// formID, target, values, unk08, unk18, WriteFloat, WriteFormID, slot00, slot02 to slot0A: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class FormBase_7a8b90
{
public:
    virtual ~FormBase_7a8b90();

    std::uint8_t  unk08[0x0C];  // 08
    std::uint32_t formID;       // 14
    std::uint8_t  unk18[0x08];  // 18
};

class Actor_7a8b90 : public FormBase_7a8b90, public BSHandleRefObject
{
};

class Writer_7a8b90
{
public:
    virtual void slot00();
    virtual void WriteFloat(float a_value);
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot0A();
    virtual void WriteFormID(std::uint32_t a_formID);
};

struct Record_7a8b90
{
    std::uint8_t                  unk00[0x38];  // 00
    BSPointerHandle<Actor_7a8b90> target;       // 38
    float                         values[8];    // 3C
};
static_assert(offsetof(Record_7a8b90, values) == 0x3C, "values offset");

void Function7a8b90(const Record_7a8b90& a_record, Writer_7a8b90& a_writer);
