// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, NiPointer::get, BSPointerHandleSmartPointer, BSPointerHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community alias, declared here
// TESForm_74ad20, TESObjectREFR_74ad20: STANDIN GUESS(low); placeholders for the engine form and reference classes, only the layout the compared code needs is declared
// TESForm_74ad20::unk08: GUESS(low)
// HandleManager17ebe0: STANDIN GUESS(low); from the shared header, the lookup at 0x17ebe0
// RefrPointer17ebe0: GUESS(low)
// PlayerCharacter_74ad20, Function74ad20, Function74b720, unk008, sinks, unk5D8, targetHandle, unk938, unk940, flagsBE8, kFlagBE8_80, g_unk_3230778, a_ref: STANDIN GUESS(low)
// EventData_4a6630, EventData_4a6630::EventData_4a6630, unk00, unk08, unk10, unk18, unk20, unk28, unk30: STANDIN GUESS(low); constructed out of line at 0x4a6630
// Event_74ad20, Event_74ad20::ref, Event_74ad20::hasRef, Event_74ad20::data: STANDIN GUESS(low)
// SinkMap_765720, SinkMap_765720::Dispatch, SinkMap_765720::unk00, SinkMap_765720::capacity, SinkMap_765720::unk08, SinkMap_765720::entries: STANDIN GUESS(low); guess: a hash map of sinks, iterated by the callee
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

class TESForm_74ad20
{
public:
    virtual ~TESForm_74ad20();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm_74ad20) == 0x20, "TESForm_74ad20 size");

class TESObjectREFR_74ad20 : public TESForm_74ad20, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR_74ad20>;
using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR_74ad20>>;

struct EventData_4a6630
{
    EventData_4a6630();

    void*        unk00;  // 00
    void*        unk08;  // 08
    void*        unk10;  // 10
    void*        unk18;  // 18
    void*        unk20;  // 20
    bool         unk28;  // 28
    void*        unk30;  // 30
};
static_assert(sizeof(EventData_4a6630) == 0x38, "EventData_4a6630 size");

struct Event_74ad20
{
    explicit Event_74ad20(TESObjectREFR_74ad20* a_ref) : ref(a_ref)
    {
        hasRef = ref != nullptr;
    }

    TESObjectREFR_74ad20*   ref;     // 00
    std::uint32_t    hasRef;  // 08
    EventData_4a6630 data;    // 10
};
static_assert(offsetof(Event_74ad20, data) == 0x10, "Event_74ad20 data offset");

struct SinkMap_765720
{
    void Dispatch(Event_74ad20& a_event);

    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04
    std::uint8_t  unk08[0x18];  // 08
    void*         entries;   // 20
};
static_assert(offsetof(SinkMap_765720, entries) == 0x20, "SinkMap_765720 entries offset");

extern TESObjectREFR_74ad20* g_unk_3230778;

struct PlayerCharacter_74ad20
{
    static constexpr std::uint8_t kFlagBE8_80 = 0x80;

    void Function74ad20(TESObjectREFR_74ad20* a_ref);
    void Function74b720(TESObjectREFR_74ad20* a_ref, void* a_arg, bool a_flag);

    virtual ~PlayerCharacter_74ad20();  // 00

    std::uint8_t    unk008[0x5A8];  // 008
    SinkMap_765720  sinks;          // 5B0
    std::uint8_t    unk5D8[0x35C];  // 5D8
    ObjectRefHandle targetHandle;   // 934
    void*           unk938;         // 938
    std::uint8_t    unk940[0x2A8];  // 940
    std::uint8_t    flagsBE8;       // BE8
};
static_assert(offsetof(PlayerCharacter_74ad20, sinks) == 0x5B0, "PlayerCharacter_74ad20 sinks offset");
static_assert(offsetof(PlayerCharacter_74ad20, targetHandle) == 0x934, "PlayerCharacter_74ad20 targetHandle offset");
static_assert(offsetof(PlayerCharacter_74ad20, unk938) == 0x938, "PlayerCharacter_74ad20 unk938 offset");
static_assert(offsetof(PlayerCharacter_74ad20, flagsBE8) == 0xBE8, "PlayerCharacter_74ad20 flagsBE8 offset");
