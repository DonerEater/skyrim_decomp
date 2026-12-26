// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Function71ea00, Vec3_71ea00, FormBase_71ea00, RefObj_71ea00, RefSmartPtr_71ea00, Owner_71ea00, g_invalidHandle_71ea00, g_defaultFloat_71ea00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct Vec3_71ea00 {
    inline Vec3_71ea00& operator=(const Vec3_71ea00& rhs)
    {
        x = rhs.x;
        y = rhs.y;
        z = rhs.z;
        return *this;
    }

    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3_71ea00) == 0xC, "Vec3_71ea00 size");

class FormBase_71ea00 {
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V0A(); virtual void V0B();
    virtual void V0C(); virtual void V0D(); virtual void V0E(); virtual void V0F();
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13();
    virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V1A(); virtual void V1B();
    virtual void V1C(); virtual void V1D(); virtual void V1E(); virtual void V1F();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V2A(); virtual void V2B();
    virtual void V2C(); virtual void V2D(); virtual void V2E(); virtual void V2F();
    virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33();
    virtual void V34(); virtual void V35(); virtual void V36(); virtual void V37();
    virtual void V38(); virtual void V39(); virtual void V3A(); virtual void V3B();
    virtual void V3C(); virtual void V3D(); virtual void V3E(); virtual void V3F();
    virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43();
    virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47();
    virtual void V48(); virtual void V49(); virtual void V4A(); virtual void V4B();
    virtual void V4C(); virtual void V4D(); virtual void V4E(); virtual void V4F();
    virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53();
    virtual void V54(); virtual void V55(); virtual void V56(); virtual void V57();
    virtual void V58(); virtual void V59(); virtual void V5A();
    virtual Vec3_71ea00 GetPosition();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(FormBase_71ea00) == 0x20, "FormBase_71ea00 size");

class RefObj_71ea00 : public FormBase_71ea00, public BSHandleRefObject {
public:
};

using RefSmartPtr_71ea00 = BSPointerHandleSmartPointer<HandleManager17ebe0<RefObj_71ea00>>;

struct Owner_71ea00 {
    std::uint8_t unk00[0x140];
    BSPointerHandle<RefObj_71ea00> handles[6];
    bool active[6];
    std::uint8_t unk15E[0x06];
    Vec3_71ea00 position;
    float timer;
    std::uint32_t unk174;
    BSPointerHandle<RefObj_71ea00> currentHandle;
    std::uint8_t unk17C[0x2EE];
    bool flag46A;
};
static_assert(offsetof(Owner_71ea00, handles) == 0x140, "handles offset");
static_assert(offsetof(Owner_71ea00, active) == 0x158, "active offset");
static_assert(offsetof(Owner_71ea00, position) == 0x164, "position offset");
static_assert(offsetof(Owner_71ea00, timer) == 0x170, "timer offset");
static_assert(offsetof(Owner_71ea00, unk174) == 0x174, "unk174 offset");
static_assert(offsetof(Owner_71ea00, currentHandle) == 0x178, "currentHandle offset");
static_assert(offsetof(Owner_71ea00, flag46A) == 0x46A, "flag46A offset");

extern BSPointerHandle<RefObj_71ea00> g_invalidHandle_71ea00;
extern float g_defaultFloat_71ea00;

void Function71ea00(Owner_71ea00* owner);
