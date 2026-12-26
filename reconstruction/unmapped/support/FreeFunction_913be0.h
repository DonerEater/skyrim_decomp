// Source exposure: mixed (the pinned image listing; through skyrim_shared/refs/BSPointerHandleLookup.h, CommonLibSSE-NG declarations and sibling source citations).
// Code origin: original reconstruction from the pinned image listing; handle smart pointer from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function913be0, HandleOut_913be0, MagicCaster_913be0, FormBase_913be0, Item_913be0, RefBase_913be0, Ref_913be0, Array_913be0, Container_913be0: GUESS(low) STANDIN
// CheckUsable, RemoveItem, GetMagicCaster, CastSpellImmediate, CastToActor, Data, size, g_handle3256180, g_player3230778, formType1A, items78, data, capacity, unk0C, count, handle, unk00, unk08, unk10, unk18, unk1B, unk1C, T, a_self, a_ref, a_index, a_item, a_count, a_reason, a_extraList, a_moveToRef, a_dropLoc, a_rotate, a_source, a_victim, a_weapon, a_unk: GUESS(low)
// BSHandleRefObject, NiPointer, BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct HandleOut_913be0
{
    HandleOut_913be0() : handle(0) {}

    std::uint32_t handle;  // 00
};
static_assert(sizeof(HandleOut_913be0) == 0x04, "HandleOut_913be0 size");

class Item_913be0;
class Ref_913be0;

class MagicCaster_913be0
{
public:
    void CastSpellImmediate(Item_913be0* a_item, Ref_913be0* a_victim, void* a_weapon, bool a_unk);  // external: 0x5cab50
};

class FormBase_913be0
{
public:
    virtual ~FormBase_913be0();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A();

    std::uint64_t unk08;       // 08
    std::uint64_t unk10;       // 10
    std::uint16_t unk18;       // 18
    std::uint8_t  formType1A;  // 1A
    std::uint8_t  unk1B;       // 1B
    std::uint32_t unk1C;       // 1C
};
static_assert(offsetof(FormBase_913be0, formType1A) == 0x1A, "FormBase_913be0::formType1A offset");
static_assert(sizeof(FormBase_913be0) == 0x20, "FormBase_913be0 size");

class Item_913be0 : public FormBase_913be0
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57();
    virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F();
    virtual void Slot60();
    virtual bool CheckUsable();  // 61 (+0x308)
};

class RefBase_913be0 : public FormBase_913be0
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55();
    virtual HandleOut_913be0 RemoveItem(Item_913be0* a_item, std::int32_t a_count, std::int32_t a_reason, void* a_extraList, void* a_moveToRef, const void* a_dropLoc, const void* a_rotate);  // 56 (+0x2B0)
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B();
    virtual MagicCaster_913be0* GetMagicCaster(std::uint32_t a_source);  // 5C (+0x2E0)
};

class Ref_913be0 : public RefBase_913be0, public BSHandleRefObject
{
public:
    static Ref_913be0* CastToActor(Ref_913be0* a_ref)
    {
        if (a_ref) {
            return a_ref->formType1A == 0x3E ? a_ref : nullptr;
        }
        return nullptr;
    }
};
static_assert(sizeof(Ref_913be0) == 0x30, "Ref_913be0 size");

template <class T>
struct Array_913be0
{
    T* Data() const { return static_cast<T*>(data); }
    T& operator[](std::uint32_t a_index) const { return Data()[a_index]; }
    std::uint32_t size() const { return count; }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
};

struct Container_913be0
{
    std::uint8_t               unk00[0x78];  // 00
    Array_913be0<Item_913be0*> items78;      // 78
};
static_assert(offsetof(Container_913be0, items78) == 0x78, "Container_913be0::items78 offset");

extern BSPointerHandle<Ref_913be0> g_handle3256180;
extern Ref_913be0*                 g_player3230778;

void Function913be0(Container_913be0* a_self);  // compared: 0x913be0
