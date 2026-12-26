// Source exposure: mixed (the pinned image listing; through skyrim_shared/refs/BSPointerHandleLookup.h, CommonLibSSE-NG declarations and sibling source citations).
// Code origin: original reconstruction from the pinned image listing; handle smart pointer from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function804430, FormBase_804430, Ref_804430, Projectile_804430, HandleManager5d0510_804430, HandleArray_804430, Query_804430, Equal_804430: GUESS(low) STANDIN
// GetSmartPointer, Data, value_type, form40, shooterHandle128, kind168, data, capacity, unk0C, count, form20, shooter28, kind78, unk00, unk08, unk30, unk48, unk12C, T, a_array, a_query, a_startIndex, a_equal, a_index, a_handle, a_out: GUESS(low)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class FormBase_804430
{
public:
    virtual ~FormBase_804430();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FormBase_804430) == 0x20, "FormBase_804430 size");

class Ref_804430 : public FormBase_804430, public BSHandleRefObject
{
};
static_assert(sizeof(Ref_804430) == 0x30, "Ref_804430 size");

class Projectile_804430 : public FormBase_804430, public BSHandleRefObject
{
public:
    std::uint8_t                unk30[0x10];       // 30
    void*                       form40;            // 40
    std::uint8_t                unk48[0xE0];       // 48
    BSPointerHandle<Ref_804430> shooterHandle128;  // 128
    std::uint8_t                unk12C[0x3C];      // 12C
    std::uint32_t               kind168;           // 168
};
static_assert(offsetof(Projectile_804430, form40) == 0x40, "Projectile_804430::form40 offset");
static_assert(offsetof(Projectile_804430, shooterHandle128) == 0x128, "Projectile_804430::shooterHandle128 offset");
static_assert(offsetof(Projectile_804430, kind168) == 0x168, "Projectile_804430::kind168 offset");

template <class T>
struct HandleManager5d0510_804430
{
    using value_type = T;

    // noinline: own body at 0x5d0510; called out of line here
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

struct HandleArray_804430
{
    const BSPointerHandle<Projectile_804430>* Data() const
    {
        return static_cast<const BSPointerHandle<Projectile_804430>*>(data);
    }

    const BSPointerHandle<Projectile_804430>& operator[](std::uint32_t a_index) const
    {
        return Data()[a_index];
    }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
};
static_assert(offsetof(HandleArray_804430, count) == 0x10, "HandleArray_804430::count offset");

struct Query_804430
{
    std::uint8_t  unk00[0x20];  // 00
    void*         form20;       // 20
    Ref_804430*   shooter28;    // 28
    std::uint8_t  unk30[0x48];  // 30
    std::uint32_t kind78;       // 78
};
static_assert(offsetof(Query_804430, form20) == 0x20, "Query_804430::form20 offset");
static_assert(offsetof(Query_804430, shooter28) == 0x28, "Query_804430::shooter28 offset");
static_assert(offsetof(Query_804430, kind78) == 0x78, "Query_804430::kind78 offset");

struct Equal_804430
{
    bool operator()(const BSPointerHandle<Projectile_804430>& a_handle, const Query_804430& a_query) const
    {
        bool matched = false;
        BSPointerHandleSmartPointer<HandleManager5d0510_804430<Projectile_804430>> proj(a_handle);
        if (Projectile_804430* const p = proj.get()) {
            const BSPointerHandle<Ref_804430> shooterHandle = p->shooterHandle128;
            BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Ref_804430>> shooter(shooterHandle);
            void* const form = p->form40;
            if (form == a_query.form20 &&
                shooter.get() == a_query.shooter28 &&
                (a_query.kind78 == 4u || p->kind168 == a_query.kind78)) {
                matched = true;
            }
        }
        return matched;
    }
};

std::uint32_t Function804430(const HandleArray_804430& a_array, const Query_804430& a_query, std::uint32_t a_startIndex, const Equal_804430& a_equal);  // compared: 0x804430
