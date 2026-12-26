// Source exposure: mixed (the pinned image listing; through skyrim_shared/refs/BSPointerHandleLookup.h, CommonLibSSE-NG declarations and sibling source citations).
// Code origin: original reconstruction from the pinned image listing; handle smart pointer from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function6f3d30, FormBase_6f3d30, Ref_6f3d30, Package_6f3d30, HighProcess_6f3d30, AIProcess_6f3d30, Actor_6f3d30, ActorVisitor_6f3d30, HandleArray_6f3d30, ProcessLists_6f3d30: GUESS(low) STANDIN
// GetRunningPackage, Check49c4d0, Check674970, Check4A, CheckE3, Visit71ccf0, ForEachHighActor, TestBit_6f3d30, g_processLists219e570, high10, handle114, unk00, unk08, unk10, unk18, unk30, unk2B0, unk2B4, flags204, actor, data, capacity, unk0C, count, highActors30, Fn, a_self, a_actor, a_flag, a_flags, a_bit, a_handle, a_fn: GUESS(low)
// BSHandleRefObject, NiPointer, BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class FormBase_6f3d30
{
public:
    virtual ~FormBase_6f3d30();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FormBase_6f3d30) == 0x20, "FormBase_6f3d30 size");

class Ref_6f3d30 : public FormBase_6f3d30, public BSHandleRefObject
{
};
static_assert(sizeof(Ref_6f3d30) == 0x30, "Ref_6f3d30 size");

class Package_6f3d30
{
public:
    bool Check49c4d0() const;  // external: 0x49c4d0
};

struct HighProcess_6f3d30
{
    std::uint8_t unk00[0x2B0];  // 00
    float        unk2B0;        // 2B0
    std::int32_t unk2B4;        // 2B4
};
static_assert(offsetof(HighProcess_6f3d30, unk2B0) == 0x2B0, "HighProcess_6f3d30::unk2B0 offset");
static_assert(offsetof(HighProcess_6f3d30, unk2B4) == 0x2B4, "HighProcess_6f3d30::unk2B4 offset");

class AIProcess_6f3d30
{
public:
    Package_6f3d30* GetRunningPackage();  // external: 0x6e9a80

    std::uint8_t                unk00[0x10];   // 00
    HighProcess_6f3d30*         high10;        // 10
    std::uint8_t                unk18[0xFC];   // 18
    BSPointerHandle<Ref_6f3d30> handle114;     // 114
};
static_assert(offsetof(AIProcess_6f3d30, high10) == 0x10, "AIProcess_6f3d30::high10 offset");
static_assert(offsetof(AIProcess_6f3d30, handle114) == 0x114, "AIProcess_6f3d30::handle114 offset");

class Actor_6f3d30
{
public:
    virtual ~Actor_6f3d30();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49();
    virtual void* Check4A();  // 4A (+0x250)
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57();
    virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F();
    virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67();
    virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual void Slot70(); virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77();
    virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F();
    virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87();
    virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F();
    virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97();
    virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F();
    virtual void SlotA0(); virtual void SlotA1(); virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7();
    virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF();
    virtual void SlotB0(); virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5(); virtual void SlotB6(); virtual void SlotB7();
    virtual void SlotB8(); virtual void SlotB9(); virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF();
    virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4(); virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7();
    virtual void SlotC8(); virtual void SlotC9(); virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE(); virtual void SlotCF();
    virtual void SlotD0(); virtual void SlotD1(); virtual void SlotD2(); virtual void SlotD3(); virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7();
    virtual void SlotD8(); virtual void SlotD9(); virtual void SlotDA(); virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD(); virtual void SlotDE(); virtual void SlotDF();
    virtual void SlotE0(); virtual void SlotE1(); virtual void SlotE2();
    virtual bool CheckE3();  // E3 (+0x718)

    bool Check674970(std::uint32_t a_flag);  // external: 0x674970

    std::uint8_t  unk08[0x1FC];  // 08
    std::uint32_t flags204;      // 204
};
static_assert(offsetof(Actor_6f3d30, flags204) == 0x204, "Actor_6f3d30::flags204 offset");

struct ActorVisitor_6f3d30
{
    std::uint32_t Visit71ccf0(const std::uint32_t& a_handle);  // external: 0x71ccf0

    Actor_6f3d30* actor;  // 00
};

struct HandleArray_6f3d30
{
    std::uint32_t* data;      // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  count;     // 10
};

struct ProcessLists_6f3d30
{
    template <class Fn>
    void ForEachHighActor(Fn& a_fn)
    {
        if (highActors30.count != 0u) {
            std::uint32_t*       it = highActors30.data;
            std::uint32_t* const end = it + highActors30.count;
            while (it != end) {
                const std::uint32_t handle = *it;
                if (a_fn.Visit71ccf0(handle) != 1u) {
                    break;
                }
                ++it;
            }
        }
    }

    std::uint8_t      unk00[0x30];   // 00
    HandleArray_6f3d30 highActors30;  // 30
};
static_assert(offsetof(ProcessLists_6f3d30, highActors30) == 0x30, "ProcessLists_6f3d30::highActors30 offset");

extern ProcessLists_6f3d30* g_processLists219e570;

inline bool TestBit_6f3d30(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0u;
}

bool Function6f3d30(AIProcess_6f3d30* a_self, Actor_6f3d30* a_actor);  // compared: 0x6f3d30
