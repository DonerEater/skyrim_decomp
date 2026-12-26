// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function_7c1430, FormView_7c1430, Refr_7c1430, Entry_7c1430, List_7c1430, Panel_7c1430, Widget_7c1430, ShowTarget_6fe6b0, SetHidden_6fe7a0: GUESS(low)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct FormView_7c1430
{
    virtual ~FormView_7c1430();

    std::uint8_t unk08[0x12];
    std::uint8_t formType;  // 1A
    std::uint8_t unk1B[5];
};
static_assert(offsetof(FormView_7c1430, formType) == 0x1A, "formType offset");

struct Refr_7c1430 : FormView_7c1430, BSHandleRefObject
{
};

struct Entry_7c1430
{
    std::uint32_t unk00;
    std::uint32_t handle;  // 04
};

struct List_7c1430
{
    std::uint8_t  unk00[0x100];
    Entry_7c1430* entries;  // 100
    std::uint8_t  unk108[8];
    std::uint32_t count;    // 110
};

struct Widget_7c1430;

struct Panel_7c1430
{
    std::uint8_t   unk00[0xF8];
    Widget_7c1430* widget;  // F8
};

void ShowTarget_6fe6b0(Widget_7c1430* a_widget, Refr_7c1430* a_target);
void SetHidden_6fe7a0(Widget_7c1430* a_widget, bool a_hidden);

void Function_7c1430(List_7c1430* a_list, Panel_7c1430* a_panel, bool a_show);
