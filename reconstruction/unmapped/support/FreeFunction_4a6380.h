// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Function4a6380, Form_4a6380, RefObject_4a6380, Target_4a6380, SaveBuffer_4a6380, RefPtr_4a6380: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Form_4a6380
{
public:
    virtual ~Form_4a6380();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(Form_4a6380) == 0x20, "Form_4a6380 size");

class RefObject_4a6380 : public Form_4a6380, public BSHandleRefObject
{
};

using RefPtr_4a6380 = BSPointerHandleSmartPointer<HandleManager17ebe0<RefObject_4a6380>>;

struct Target_4a6380
{
    std::uint8_t type;
    std::uint8_t unk01[7];
    union
    {
        BSPointerHandle<RefObject_4a6380> handle;
        Form_4a6380*                      form;
        std::uint32_t                     value;
    };
    std::uint32_t field10;
};
static_assert(offsetof(Target_4a6380, handle) == 0x08, "Target_4a6380::handle offset");
static_assert(offsetof(Target_4a6380, field10) == 0x10, "Target_4a6380::field10 offset");

class SaveBuffer_4a6380
{
public:
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_stride, std::uint32_t a_flags);
    void SaveForm(const Form_4a6380* a_form, std::uint32_t a_flags);
};

void Function4a6380(const Target_4a6380* a_self, SaveBuffer_4a6380* a_buf);  // compared: 0x4a6380
