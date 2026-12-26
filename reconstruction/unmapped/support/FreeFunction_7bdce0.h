// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// FormBase_7bdce0, Sub70_7bdce0, RefObj_7bdce0, RefPtr_7bdce0, Obj_7bdce0, g_limit_7bdce0, g_nullHandle_7bdce0, ResolveRelated_7bdce0, CreateRefHandle_7bdce0, Function7bdce0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class FormBase_7bdce0
{
public:
    virtual ~FormBase_7bdce0();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(FormBase_7bdce0) == 0x20, "FormBase_7bdce0 size");

struct Sub70_7bdce0
{
    std::uint8_t unk00[0x08];
};

class RefObj_7bdce0
    : public FormBase_7bdce0
    , public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x40];
    Sub70_7bdce0 sub70;
};
static_assert(offsetof(RefObj_7bdce0, sub70) == 0x70, "RefObj_7bdce0::sub70 offset");

using RefPtr_7bdce0 = BSPointerHandleSmartPointer<HandleManager17ebe0<RefObj_7bdce0>>;

struct Obj_7bdce0
{
    std::uint8_t unk00[0x14];
    BSPointerHandle<RefObj_7bdce0> handle14;
    std::uint8_t unk18[0x08];
    std::uint32_t index20;
};
static_assert(offsetof(Obj_7bdce0, handle14) == 0x14, "Obj_7bdce0::handle14 offset");
static_assert(offsetof(Obj_7bdce0, index20) == 0x20, "Obj_7bdce0::index20 offset");

extern std::uint32_t g_limit_7bdce0;
extern BSPointerHandle<RefObj_7bdce0> g_nullHandle_7bdce0;

RefObj_7bdce0* ResolveRelated_7bdce0(Sub70_7bdce0* sub, std::uint32_t arg);
void CreateRefHandle_7bdce0(BSPointerHandle<RefObj_7bdce0>* outHandle, RefObj_7bdce0* ref);

bool Function7bdce0(Obj_7bdce0* self);
