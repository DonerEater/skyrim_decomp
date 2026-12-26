// Source exposure: mixed (community declarations and sibling names through skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Vec3_336ec0, Sub_336ec0, FormBase_336ec0, Ref_336ec0, Actor_336ec0, Info_336ec0, Manager_336ec0, ConsoleLog_336ec0: GUESS(low)
// g_mgr_336ec0, g_player_336ec0, g_consoleLog_336ec0, g_fmt_336ec0, g_consolePrintFlag_336ec0_tls_0x600, Function336ec0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

struct Vec3_336ec0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Sub_336ec0
{
    std::uint8_t unk00[0xEC];  // 00
    float        zEC;          // EC
};
static_assert(offsetof(Sub_336ec0, zEC) == 0xEC, "Sub_336ec0::zEC offset");

class FormBase_336ec0
{
public:
    virtual ~FormBase_336ec0();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot100();
    virtual void Slot101();
    virtual void Slot102();
    virtual void Slot103();
    virtual void Slot104();
    virtual void Slot105();
    virtual void Slot106();
    virtual void Slot107();
    virtual void Slot108();
    virtual void Slot109();
    virtual void Slot110();
    virtual void Slot111();
    virtual Sub_336ec0* GetSub_380();  // 380

    std::uint64_t unk08;       // 08
    std::uint64_t unk10;       // 10
    std::uint16_t unk18;       // 18
    std::uint8_t  formType1A;  // 1A
    std::uint8_t  unk1B;       // 1B
    std::uint32_t unk1C;       // 1C
};
static_assert(sizeof(FormBase_336ec0) == 0x20, "FormBase_336ec0 size");
static_assert(offsetof(FormBase_336ec0, formType1A) == 0x1A, "FormBase_336ec0::formType1A offset");

class Actor_336ec0;

class Ref_336ec0 : public FormBase_336ec0, public BSHandleRefObject
{
public:
    Actor_336ec0* AsActor();

    std::uint32_t unk30[11];  // 30
    float         z5C;        // 5C
};
static_assert(offsetof(Ref_336ec0, z5C) == 0x5C, "Ref_336ec0::z5C offset");

class Actor_336ec0 : public Ref_336ec0
{
public:
    std::uint32_t GetSlot_6a24c0(Actor_336ec0* a_other, std::uint32_t a_arg);  // callee at 0x6a24c0
    Vec3_336ec0*  GetPos_6a30c0(Vec3_336ec0* a_out, std::uint32_t a_slot);     // callee at 0x6a30c0
};

// Returns this reference as an Actor_336ec0 when its form type matches 0x3E.
inline Actor_336ec0* Ref_336ec0::AsActor()
{
    return formType1A == 0x3E ? static_cast<Actor_336ec0*>(this) : nullptr;
}

struct Info_336ec0
{
    std::uint32_t               unk00[3];  // 00
    BSPointerHandle<Ref_336ec0> handle0C;  // 0C
    std::int32_t                index10;   // 10
};
static_assert(offsetof(Info_336ec0, handle0C) == 0x0C, "Info_336ec0::handle0C offset");
static_assert(offsetof(Info_336ec0, index10) == 0x10, "Info_336ec0::index10 offset");

struct Manager_336ec0
{
    Info_336ec0* GetInfo_806d70();  // callee at 0x806d70
};

struct ConsoleLog_336ec0
{
    void Print_90f1b0(const char* a_fmt, ...);  // callee at 0x90f1b0
};

extern Manager_336ec0*    g_mgr_336ec0;         // data at 0x31a5720
extern Actor_336ec0*      g_player_336ec0;      // data at 0x3230778
extern ConsoleLog_336ec0* g_consoleLog_336ec0;  // data at 0x31dfb70
extern const char         g_fmt_336ec0[];       // data at 0x1837c80
extern __declspec(thread) bool g_consolePrintFlag_336ec0_tls_0x600;

bool Function336ec0(void* a_param1, void* a_param2, void* a_thisObj, double& a_result);  // compared: 0x336ec0
