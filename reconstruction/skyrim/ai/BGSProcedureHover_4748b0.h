// Source exposure: mixed (community declarations through the included headers; CrashLogger PDB names; the pinned image listing; the sibling sources the included NiPoint3 header names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SetPosition, MoveRefToNewSpace, SetRotationZ, IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// GetHeading, a_ignoreRaceSettings: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the Actor slot A4 of RE/A/Actor.h
// BGSProcedureHover_4748b0, Actor_4748b0, HoverTarget_4748b0, HoverState_4748b0, HoverContext_4748b0, HoverRun_4748b0, HoverFlags_4748b0, ProcedureParams_4748b0, FloatParam_4748b0, TaskQueue_4748b0: STANDIN GUESS(low); placeholders that declare only what the body uses
// Update, GetParam, QueueMoveTo, Function6a4530, SlotA9, GetAngle, GetPosition, GetCell, GetWorldSpace, HasAngle, IsReady, OnNotReady, g_taskQueue_3242650, kHeightParam, run, state, actor, packageData, target, held, current, height, angle, cell, worldSpace, position, value, skip, done, params, a_context, a_flags, a_index, a_packageData, a_actor, a_position, a_angle, a_arg, a_level, a_cell, a_worldSpace: GUESS(low)
// BGSProcedureHover_4748b0::Slot01, BGSProcedureHover_4748b0::Slot02, BGSProcedureHover_4748b0::Slot03, BGSProcedureHover_4748b0::Slot04, BGSProcedureHover_4748b0::Slot05, BGSProcedureHover_4748b0::Slot06, BGSProcedureHover_4748b0::Slot07, BGSProcedureHover_4748b0::Slot08, unk00, unk08, unk10, unk18, unk1E, unk20, parameters, resolved: GUESS(low); parameters, unk08 and resolved as ParameterArray has them in the merged skyrim/ai/BGSProcedureBase_485e60.h
// HoverTarget_4748b0::Slot00, HoverTarget_4748b0::Slot01, HoverTarget_4748b0::Slot02, HoverTarget_4748b0::Slot03, HoverTarget_4748b0::Slot04, HoverTarget_4748b0::Slot05, HoverTarget_4748b0::Slot0A, HoverTarget_4748b0::Slot0B, HoverTarget_4748b0::Slot0D, HoverTarget_4748b0::Slot0E, HoverTarget_4748b0::Slot0F, HoverTarget_4748b0::Slot10, HoverTarget_4748b0::Slot11: GUESS(low)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61, Slot62, Slot63, Slot64, Slot65, Slot66, Slot67, Slot68, Slot69, Slot6A, Slot6B, Slot6C, Slot6D, Slot6E, Slot6F, Slot70, Slot71, Slot72, Slot73, Slot74, Slot75, Slot76, Slot77, Slot78, Slot79, Slot7A, Slot7B, Slot7C, Slot7D, Slot7E, Slot7F, Slot80, Slot81, Slot82, Slot83, Slot84, Slot85, Slot86, Slot87, Slot88, Slot89, Slot8A, Slot8B, Slot8C, Slot8D, Slot8E, Slot8F, Slot90, Slot91, Slot92, Slot93, Slot94, Slot95, Slot96, Slot97, Slot98, Slot99, Slot9A, Slot9B, Slot9C, Slot9D, Slot9E, Slot9F, SlotA0, SlotA1, SlotA2, SlotA3, SlotA5, SlotA6, SlotA7, SlotA8, SlotA9: GUESS(low)
// TESObjectCELL, TESWorldSpace: only named
// NiPoint3: from gamebryo/nimain/NiPoint3_f23b90.h; BSTSmartPointer, CountedObject: from bscore/BSTSmartPointer.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"

class TESObjectCELL;
class TESWorldSpace;

class Actor_4748b0
{
public:
    virtual ~Actor_4748b0();  // 00
    virtual void  Slot01();  // 01
    virtual void  Slot02();  // 02
    virtual void  Slot03();  // 03
    virtual void  Slot04();  // 04
    virtual void  Slot05();  // 05
    virtual void  Slot06();  // 06
    virtual void  Slot07();  // 07
    virtual void  Slot08();  // 08
    virtual void  Slot09();  // 09
    virtual void  Slot0A();  // 0A
    virtual void  Slot0B();  // 0B
    virtual void  Slot0C();  // 0C
    virtual void  Slot0D();  // 0D
    virtual void  Slot0E();  // 0E
    virtual void  Slot0F();  // 0F
    virtual void  Slot10();  // 10
    virtual void  Slot11();  // 11
    virtual void  Slot12();  // 12
    virtual void  Slot13();  // 13
    virtual void  Slot14();  // 14
    virtual void  Slot15();  // 15
    virtual void  Slot16();  // 16
    virtual void  Slot17();  // 17
    virtual void  Slot18();  // 18
    virtual void  Slot19();  // 19
    virtual void  Slot1A();  // 1A
    virtual void  Slot1B();  // 1B
    virtual void  Slot1C();  // 1C
    virtual void  Slot1D();  // 1D
    virtual void  Slot1E();  // 1E
    virtual void  Slot1F();  // 1F
    virtual void  Slot20();  // 20
    virtual void  Slot21();  // 21
    virtual void  Slot22();  // 22
    virtual void  Slot23();  // 23
    virtual void  Slot24();  // 24
    virtual void  Slot25();  // 25
    virtual void  Slot26();  // 26
    virtual void  Slot27();  // 27
    virtual void  Slot28();  // 28
    virtual void  Slot29();  // 29
    virtual void  Slot2A();  // 2A
    virtual void  Slot2B();  // 2B
    virtual void  Slot2C();  // 2C
    virtual void  Slot2D();  // 2D
    virtual void  Slot2E();  // 2E
    virtual void  Slot2F();  // 2F
    virtual void  Slot30();  // 30
    virtual void  Slot31();  // 31
    virtual void  Slot32();  // 32
    virtual void  Slot33();  // 33
    virtual void  Slot34();  // 34
    virtual void  Slot35();  // 35
    virtual void  Slot36();  // 36
    virtual void  Slot37();  // 37
    virtual void  Slot38();  // 38
    virtual void  Slot39();  // 39
    virtual void  Slot3A();  // 3A
    virtual void  Slot3B();  // 3B
    virtual void  Slot3C();  // 3C
    virtual void  Slot3D();  // 3D
    virtual void  Slot3E();  // 3E
    virtual void  Slot3F();  // 3F
    virtual void  Slot40();  // 40
    virtual void  Slot41();  // 41
    virtual void  Slot42();  // 42
    virtual void  Slot43();  // 43
    virtual void  Slot44();  // 44
    virtual void  Slot45();  // 45
    virtual void  Slot46();  // 46
    virtual void  Slot47();  // 47
    virtual void  Slot48();  // 48
    virtual void  Slot49();  // 49
    virtual void  Slot4A();  // 4A
    virtual void  Slot4B();  // 4B
    virtual void  Slot4C();  // 4C
    virtual void  Slot4D();  // 4D
    virtual void  Slot4E();  // 4E
    virtual void  Slot4F();  // 4F
    virtual void  Slot50();  // 50
    virtual void  Slot51();  // 51
    virtual void  Slot52();  // 52
    virtual void  Slot53();  // 53
    virtual void  Slot54();  // 54
    virtual void  Slot55();  // 55
    virtual void  Slot56();  // 56
    virtual void  Slot57();  // 57
    virtual void  Slot58();  // 58
    virtual void  Slot59();  // 59
    virtual void  Slot5A();  // 5A
    virtual void  Slot5B();  // 5B
    virtual void  Slot5C();  // 5C
    virtual void  Slot5D();  // 5D
    virtual void  Slot5E();  // 5E
    virtual void  Slot5F();  // 5F
    virtual void  Slot60();  // 60
    virtual void  Slot61();  // 61
    virtual void  Slot62();  // 62
    virtual void  Slot63();  // 63
    virtual void  Slot64();  // 64
    virtual void  Slot65();  // 65
    virtual void  Slot66();  // 66
    virtual void  Slot67();  // 67
    virtual void  Slot68();  // 68
    virtual void  Slot69();  // 69
    virtual void  Slot6A();  // 6A
    virtual void  Slot6B();  // 6B
    virtual void  Slot6C();  // 6C
    virtual void  Slot6D();  // 6D
    virtual void  Slot6E();  // 6E
    virtual void  Slot6F();  // 6F
    virtual void  Slot70();  // 70
    virtual void  Slot71();  // 71
    virtual void  Slot72();  // 72
    virtual void  Slot73();  // 73
    virtual void  Slot74();  // 74
    virtual void  Slot75();  // 75
    virtual void  Slot76();  // 76
    virtual void  Slot77();  // 77
    virtual void  Slot78();  // 78
    virtual void  Slot79();  // 79
    virtual void  Slot7A();  // 7A
    virtual void  Slot7B();  // 7B
    virtual void  Slot7C();  // 7C
    virtual void  Slot7D();  // 7D
    virtual void  Slot7E();  // 7E
    virtual void  Slot7F();  // 7F
    virtual void  Slot80();  // 80
    virtual void  Slot81();  // 81
    virtual void  Slot82();  // 82
    virtual void  Slot83();  // 83
    virtual void  Slot84();  // 84
    virtual void  Slot85();  // 85
    virtual void  Slot86();  // 86
    virtual void  Slot87();  // 87
    virtual void  Slot88();  // 88
    virtual void  Slot89();  // 89
    virtual void  Slot8A();  // 8A
    virtual void  Slot8B();  // 8B
    virtual void  Slot8C();  // 8C
    virtual void  Slot8D();  // 8D
    virtual void  Slot8E();  // 8E
    virtual void  Slot8F();  // 8F
    virtual void  Slot90();  // 90
    virtual void  Slot91();  // 91
    virtual void  Slot92();  // 92
    virtual void  Slot93();  // 93
    virtual void  Slot94();  // 94
    virtual void  Slot95();  // 95
    virtual void  Slot96();  // 96
    virtual void  Slot97();  // 97
    virtual void  Slot98();  // 98
    virtual void  Slot99();  // 99
    virtual void  Slot9A();  // 9A
    virtual void  Slot9B();  // 9B
    virtual void  Slot9C();  // 9C
    virtual void  Slot9D();  // 9D
    virtual void  Slot9E();  // 9E
    virtual void  Slot9F();  // 9F
    virtual void  SlotA0();  // A0
    virtual void  SlotA1();  // A1
    virtual void  SlotA2();  // A2
    virtual void  SlotA3();  // A3
    virtual float GetHeading(bool a_ignoreRaceSettings);  // A4
    virtual void  SlotA5();  // A5
    virtual void  SlotA6();  // A6
    virtual void  SlotA7();  // A7
    virtual void  SlotA8();  // A8
    virtual void  SlotA9(const NiPoint3& a_position, bool a_arg);  // A9

    void SetPosition(const NiPoint3& a_position);                              // callee at 0x2f0ef0
    void SetRotationZ(float a_angle);                                          // callee at 0x6740b0
    void Function6a4530(std::int32_t a_level);                                 // callee at 0x6a4530
    void MoveRefToNewSpace(TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace);  // callee at 0x2f1e50
};

bool IsTaskPoolRequired();  // callee at 0x6e49e0

class TaskQueue_4748b0
{
public:
    void QueueMoveTo(Actor_4748b0* a_actor, const NiPoint3* a_position, float a_angle, bool a_arg);  // callee at 0x668bd0
};

extern TaskQueue_4748b0* g_taskQueue_3242650;  // rva: 0x3242650

// Where the hover goes: a place, a cell, a world space and maybe an angle.
class HoverTarget_4748b0
{
public:
    virtual void            Slot00();       // 00
    virtual void            Slot01();       // 01
    virtual void            Slot02();       // 02
    virtual void            Slot03();       // 03
    virtual void            Slot04();       // 04
    virtual void            Slot05();       // 05
    virtual float           GetAngle();     // 06
    virtual const NiPoint3* GetPosition();  // 07
    virtual TESObjectCELL*  GetCell();      // 08
    virtual TESWorldSpace*  GetWorldSpace();  // 09
    virtual void            Slot0A();       // 0A
    virtual void            Slot0B();       // 0B
    virtual bool            HasAngle();     // 0C
    virtual void            Slot0D();       // 0D
    virtual void            Slot0E();       // 0E
    virtual void            Slot0F();       // 0F
    virtual void            Slot10();       // 10
    virtual void            Slot11();       // 11
    virtual bool            IsReady();      // 12
};

struct HoverState_4748b0
{
    std::uint64_t                   unk00;   // 00
    HoverTarget_4748b0*             target;  // 08
    BSTSmartPointer<CountedObject>  held;    // 10
};

struct HoverRun_4748b0
{
    Actor_4748b0* actor;        // 00
    void*         unk08;        // 08
    void*         packageData;  // 10
};

struct HoverContext_4748b0
{
    HoverRun_4748b0*   run;    // 00
    HoverState_4748b0* state;  // 08
};

struct HoverFlags_4748b0
{
    std::uint8_t unk00[0x1E];  // 00
    bool         skip;         // 1E
    bool         done;         // 1F
};

// A number parameter of a procedure.
struct FloatParam_4748b0
{
    std::uint8_t unk00[0x10];  // 00
    float        value;        // 10
};

// The parameters a procedure was authored with, laid out as ParameterArray in the merged skyrim/ai/BGSProcedureBase_485e60.h.
class ProcedureParams_4748b0
{
public:
    FloatParam_4748b0* GetParam(std::uint32_t a_index, void* a_packageData);  // callee at 0x45c380

    void*         parameters;  // 00
    std::uint64_t unk08[2];    // 08
    bool          resolved;    // 18
};
static_assert(sizeof(ProcedureParams_4748b0) == 0x20, "ProcedureParams_4748b0 size");

class BGSProcedureHover_4748b0
{
public:
    virtual ~BGSProcedureHover_4748b0();  // 00
    virtual void Slot01();                // 01
    virtual void Slot02();                // 02
    virtual void Slot03();                // 03
    virtual void Slot04();                // 04
    virtual void Slot05();                // 05
    virtual void Slot06();                // 06
    virtual void Slot07();                // 07
    virtual void Slot08();                // 08
    virtual void OnNotReady(HoverContext_4748b0* a_context);  // 09

    // Moves the actor to the hover target, raised by the height parameter.
    void Update(HoverContext_4748b0* a_context, HoverFlags_4748b0* a_flags);

    static constexpr std::uint32_t kHeightParam = 1;

    ProcedureParams_4748b0 params;  // 08
};
static_assert(offsetof(BGSProcedureHover_4748b0, params) == 0x08, "BGSProcedureHover_4748b0::params offset");
static_assert(offsetof(HoverState_4748b0, held) == 0x10, "HoverState_4748b0::held offset");
static_assert(offsetof(HoverFlags_4748b0, skip) == 0x1E, "HoverFlags_4748b0::skip offset");
