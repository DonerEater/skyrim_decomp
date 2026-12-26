// Source exposure: mixed (the pinned image listing; community declarations through the included BSPointerHandleLookup.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FormBase_4640a0, RefBase_4640a0, Actor_4640a0, LocationFilter_4640a0, StoryEvent_4640a0, StoryEventManager_4640a0, ProcessParams_4640a0, ProcessContext_4640a0, ExecState_4640a0, g_player_4640a0, g_pathRadius_4640a0, GetStoryEventManager_36dc90, Function4640a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct FormBase_4640a0 {
    virtual ~FormBase_4640a0();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C();
    virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();
    virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();
    virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34();
    virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38();
    virtual void Slot39(); virtual void Slot3A();

    bool IsDeleted() const { return ((formFlags10 >> 5) & 1u) != 0u; }
    bool IsDisabled() const { return ((formFlags10 >> 11) & 1u) != 0u; }

    std::uint64_t unk08;
    std::uint32_t formFlags10;
    std::uint32_t formId14;
    std::uint64_t unk18;
};
static_assert(sizeof(FormBase_4640a0) == 0x20, "FormBase_4640a0 size");

struct RefBase_4640a0 : FormBase_4640a0, BSHandleRefObject {
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E();
    virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A();
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56();
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A();
    virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E();
    virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86();
    virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A();
    virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E();
    virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92();
    virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96();
    virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A();
    virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E();
    virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();

    void* GetCurrentLocation() const;

    std::uint8_t unk30[0x70];
};
static_assert(sizeof(RefBase_4640a0) == 0xA0, "RefBase_4640a0 size");

struct Actor_4640a0 : RefBase_4640a0 {
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5();
    virtual void SlotA6(); virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9();
    virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD();
    virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0(); virtual void SlotB1();
    virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5();
    virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9();
    virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD();
    virtual void SlotBE(); virtual void SlotBF(); virtual void SlotC0(); virtual void SlotC1();
    virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4(); virtual void SlotC5();
    virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9();
    virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD();
    virtual void SlotCE(); virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1();
    virtual void SlotD2(); virtual void SlotD3(); virtual void SlotD4(); virtual void SlotD5();
    virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8(); virtual void SlotD9();
    virtual void EndDialogue();

    bool IsPathingComplete();
    void PathToReference(RefBase_4640a0* destination, float radius, void* extra);

    std::uint8_t unkA0[0x58];
    void* currentProcessF8;
};
static_assert(offsetof(Actor_4640a0, currentProcessF8) == 0xF8, "Actor_4640a0 currentProcessF8 offset");

struct LocationFilter_4640a0 {
    virtual ~LocationFilter_4640a0();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual bool Accepts(const RefBase_4640a0* ref) const;
};

struct StoryEvent_4640a0 {
    StoryEvent_4640a0(void* location, RefBase_4640a0* first, RefBase_4640a0* second);

    static std::uint32_t uiIndex;

    void* location00;
    std::uint32_t first08;
    std::uint32_t second0C;
};
static_assert(sizeof(StoryEvent_4640a0) == 0x10, "StoryEvent_4640a0 size");

struct StoryEventManager_4640a0 {
    std::uint32_t SendEvent(std::uint32_t eventId, const void* event);

    template <class T>
    void AddEvent(const T& event)
    {
        SendEvent(T::uiIndex, &event);
    }
};

struct ProcessParams_4640a0 {
    Actor_4640a0* actor00;
};

struct ProcessContext_4640a0 {
    void Complete();

    ProcessParams_4640a0* params00;
};

struct ExecState_4640a0 {
    std::uint64_t unk00;
    const LocationFilter_4640a0* waitLocation08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    BSPointerHandle<Actor_4640a0> targetHandle20;
};
static_assert(offsetof(ExecState_4640a0, waitLocation08) == 0x08, "ExecState_4640a0 waitLocation08 offset");
static_assert(offsetof(ExecState_4640a0, targetHandle20) == 0x20, "ExecState_4640a0 targetHandle20 offset");

extern Actor_4640a0* g_player_4640a0;
extern const float g_pathRadius_4640a0;

StoryEventManager_4640a0* GetStoryEventManager_36dc90();

void Function4640a0(ExecState_4640a0* self, ProcessContext_4640a0* context);  // compared: 0x4640a0
