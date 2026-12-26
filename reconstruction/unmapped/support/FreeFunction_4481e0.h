// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Base20_4481e0, Obj_4481e0, SelfVtbl_4481e0, Self_4481e0, x54, y58, z5C, Check18, vtbl00, handle08, radius0C, maxZ10, Function4481e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

struct Base20_4481e0
{
    virtual ~Base20_4481e0();
    std::uint8_t unk08[0x18];
};

static_assert(sizeof(Base20_4481e0) == 0x20, "layout");

struct Obj_4481e0 : Base20_4481e0, BSHandleRefObject
{
    std::uint8_t unk30[0x24];
    float x54;
    float y58;
    float z5C;
};

static_assert(offsetof(Obj_4481e0, x54) == 0x54, "layout");
static_assert(offsetof(Obj_4481e0, y58) == 0x58, "layout");
static_assert(offsetof(Obj_4481e0, z5C) == 0x5C, "layout");

struct Self_4481e0;

struct SelfVtbl_4481e0
{
    std::uint8_t unk00[0x18];
    bool (*Check18)(Self_4481e0* a_self, Obj_4481e0* a_obj);
};

static_assert(offsetof(SelfVtbl_4481e0, Check18) == 0x18, "layout");

struct Self_4481e0
{
    SelfVtbl_4481e0* vtbl00;
    BSPointerHandle<Obj_4481e0> handle08;
    float radius0C;
    float maxZ10;
};

static_assert(offsetof(Self_4481e0, handle08) == 0x08, "layout");
static_assert(offsetof(Self_4481e0, radius0C) == 0x0C, "layout");
static_assert(offsetof(Self_4481e0, maxZ10) == 0x10, "layout");

bool Function4481e0(Self_4481e0* a_self, Obj_4481e0* a_obj);
