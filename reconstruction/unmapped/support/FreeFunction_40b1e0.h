// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; uses shared community-aligned handle declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function40b1e0, FormBase_40b1e0, BaseForm_40b1e0, RefObj_40b1e0, GetName_40b1e0, GetHandle_40b1e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct FormBase_40b1e0
{
    virtual ~FormBase_40b1e0();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint16_t unk18;
    std::uint8_t  formType1A;
    std::uint8_t  unk1B;
    std::uint32_t unk1C;
};
static_assert(sizeof(FormBase_40b1e0) == 0x20, "FormBase_40b1e0 size");
static_assert(offsetof(FormBase_40b1e0, formType1A) == 0x1A, "FormBase_40b1e0::formType1A");

struct BaseForm_40b1e0
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint16_t unk18;
    std::uint8_t  formType1A;
    std::uint8_t  unk1B;
    std::uint32_t unk1C;
    std::uint64_t unk20[24];
    std::uint32_t unkE0;
    std::uint32_t flagsE4;
    std::uint32_t unkE8;
    std::uint32_t flagsECLow : 1;
    std::uint32_t flagECBit1 : 1;
    std::uint32_t flagsECHigh : 30;
};
static_assert(offsetof(BaseForm_40b1e0, formType1A) == 0x1A, "BaseForm_40b1e0::formType1A");
static_assert(offsetof(BaseForm_40b1e0, flagsE4) == 0xE4, "BaseForm_40b1e0::flagsE4");
static_assert(offsetof(BaseForm_40b1e0, unkE8) == 0xE8, "BaseForm_40b1e0::unkE8");

struct RefObj_40b1e0 : public FormBase_40b1e0, public BSHandleRefObject
{
    std::uint64_t    unk30;
    std::uint64_t    unk38;
    BaseForm_40b1e0* base40;
    std::uint64_t    unk48[16];
    std::uint32_t    flagsC8;
    std::uint32_t    unkCC;
    std::uint64_t    unkD0[5];
    void*            processF8;
};
static_assert(offsetof(RefObj_40b1e0, base40) == 0x40, "RefObj_40b1e0::base40");
static_assert(offsetof(RefObj_40b1e0, flagsC8) == 0xC8, "RefObj_40b1e0::flagsC8");
static_assert(offsetof(RefObj_40b1e0, processF8) == 0xF8, "RefObj_40b1e0::processF8");

const char*                     GetName_40b1e0(RefObj_40b1e0* a_ref);
BSPointerHandle<RefObj_40b1e0>& GetHandle_40b1e0(void* a_process, BSPointerHandle<RefObj_40b1e0>& a_out);

bool Function40b1e0(void* a_self, RefObj_40b1e0* a_ref);  // compared: 0x40b1e0
