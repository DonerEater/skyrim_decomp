// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BGSProcedureTreeProcedure_48cfd0, Run, context: GUESS(low) STANDIN
// Context_48cfd0, actor, unk08, state, State_48cfd0, flags, package, Package_48cfd0, Function_498840: GUESS(low) STANDIN
// Item_48cfd0, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, GetTarget, IsActive, IsDone: GUESS(low) STANDIN
// Actor_48cfd0, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17, Unk18, Unk19, Unk1A, Unk1B, Unk1C, Unk1D, Unk1E, Unk1F, Unk20, Unk21, Unk22, Unk23, Unk24, Unk25, Unk26, Unk27, Unk28, Unk29, Unk2A, Unk2B, Unk2C, Unk2D, Unk2E, Unk2F: GUESS(low) STANDIN
// Unk30, Unk31, Unk32, Unk33, Unk34, Unk35, Unk36, Unk37, Unk38, Unk39, Unk3A, Unk3B, Unk3C, Unk3D, Unk3E, Unk3F, Unk40, Unk41, Unk42, Unk43, Unk44, Unk45, Unk46, Unk47, Unk48, Unk49, Unk4A, Unk4B, Unk4C, Unk4D, Unk4E, Unk4F: GUESS(low) STANDIN
// Unk50, Unk51, Unk52, Unk53, Unk54, Unk55, Unk56, Unk57, Unk58, Unk59, Unk5A, Unk5B, Unk5C, Unk5D, Unk5E, Unk5F, Unk60, Unk61, Unk62, Unk63, Unk64, Unk65, Unk66, Unk67, Unk68, Unk69, Unk6A, Unk6B, Unk6C, Unk6D, Unk6E, Unk6F: GUESS(low) STANDIN
// Unk70, Unk71, Unk72, Unk73, Unk74, Unk75, Unk76, Unk77, Unk78, Unk79, Unk7A, Unk7B, Unk7C, Unk7D, Unk7E, Unk7F, Unk80, Unk81, Unk82, Unk83, Unk84, Unk85, Unk86, Unk87, Unk88, Unk89, Unk8A, Unk8B, Unk8C, Unk8D, Unk8E, Unk8F: GUESS(low) STANDIN
// Unk90, Unk91, Unk92, Unk93, Unk94, Unk95, Unk96, Unk97, Unk98, Unk99, Unk9A, Unk9B, Unk9C, Unk9D, Unk9E, Unk9F, UnkA0, UnkA1, UnkA2, UnkA3, UnkA4, UnkA5, Refresh_530, unkD0, process, unkCC, unk10: GUESS(low) STANDIN
// Process_48cfd0, Update_6eaa30, Notify_6f5b00, IsEngagingInCombat_6c9870, Track_6e0db0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>

struct Actor_48cfd0;

struct Process_48cfd0
{
    void Update_6eaa30(Actor_48cfd0* actor, bool force);
    void Notify_6f5b00(Actor_48cfd0* actor, std::int32_t kind, bool flag);
};

struct Actor_48cfd0
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk2A();
    virtual void Unk2B();
    virtual void Unk2C();
    virtual void Unk2D();
    virtual void Unk2E();
    virtual void Unk2F();
    virtual void Unk30();
    virtual void Unk31();
    virtual void Unk32();
    virtual void Unk33();
    virtual void Unk34();
    virtual void Unk35();
    virtual void Unk36();
    virtual void Unk37();
    virtual void Unk38();
    virtual void Unk39();
    virtual void Unk3A();
    virtual void Unk3B();
    virtual void Unk3C();
    virtual void Unk3D();
    virtual void Unk3E();
    virtual void Unk3F();
    virtual void Unk40();
    virtual void Unk41();
    virtual void Unk42();
    virtual void Unk43();
    virtual void Unk44();
    virtual void Unk45();
    virtual void Unk46();
    virtual void Unk47();
    virtual void Unk48();
    virtual void Unk49();
    virtual void Unk4A();
    virtual void Unk4B();
    virtual void Unk4C();
    virtual void Unk4D();
    virtual void Unk4E();
    virtual void Unk4F();
    virtual void Unk50();
    virtual void Unk51();
    virtual void Unk52();
    virtual void Unk53();
    virtual void Unk54();
    virtual void Unk55();
    virtual void Unk56();
    virtual void Unk57();
    virtual void Unk58();
    virtual void Unk59();
    virtual void Unk5A();
    virtual void Unk5B();
    virtual void Unk5C();
    virtual void Unk5D();
    virtual void Unk5E();
    virtual void Unk5F();
    virtual void Unk60();
    virtual void Unk61();
    virtual void Unk62();
    virtual void Unk63();
    virtual void Unk64();
    virtual void Unk65();
    virtual void Unk66();
    virtual void Unk67();
    virtual void Unk68();
    virtual void Unk69();
    virtual void Unk6A();
    virtual void Unk6B();
    virtual void Unk6C();
    virtual void Unk6D();
    virtual void Unk6E();
    virtual void Unk6F();
    virtual void Unk70();
    virtual void Unk71();
    virtual void Unk72();
    virtual void Unk73();
    virtual void Unk74();
    virtual void Unk75();
    virtual void Unk76();
    virtual void Unk77();
    virtual void Unk78();
    virtual void Unk79();
    virtual void Unk7A();
    virtual void Unk7B();
    virtual void Unk7C();
    virtual void Unk7D();
    virtual void Unk7E();
    virtual void Unk7F();
    virtual void Unk80();
    virtual void Unk81();
    virtual void Unk82();
    virtual void Unk83();
    virtual void Unk84();
    virtual void Unk85();
    virtual void Unk86();
    virtual void Unk87();
    virtual void Unk88();
    virtual void Unk89();
    virtual void Unk8A();
    virtual void Unk8B();
    virtual void Unk8C();
    virtual void Unk8D();
    virtual void Unk8E();
    virtual void Unk8F();
    virtual void Unk90();
    virtual void Unk91();
    virtual void Unk92();
    virtual void Unk93();
    virtual void Unk94();
    virtual void Unk95();
    virtual void Unk96();
    virtual void Unk97();
    virtual void Unk98();
    virtual void Unk99();
    virtual void Unk9A();
    virtual void Unk9B();
    virtual void Unk9C();
    virtual void Unk9D();
    virtual void Unk9E();
    virtual void Unk9F();
    virtual void UnkA0();
    virtual void UnkA1();
    virtual void UnkA2();
    virtual void UnkA3();
    virtual void UnkA4();
    virtual void UnkA5();
    virtual void Refresh_530(bool flag);

    bool IsEngagingInCombat_6c9870();

    std::uint8_t unk08[0xC4];
    std::uint32_t unkCC;        // CC
    std::uint8_t unkD0[0x28];
    Process_48cfd0* process;    // F8
};

struct Package_48cfd0
{
    std::int32_t Function_498840();
};

struct State_48cfd0
{
    std::uint8_t unk00[0x8];
    Package_48cfd0* package;    // 08
    std::uint8_t unk10[0x14];
    std::uint32_t flags;        // 24
};

void Track_6e0db0(State_48cfd0* state, void* target);

struct Item_48cfd0
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual bool IsDone();      // 09
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void* GetTarget();  // 0D
    virtual void Unk0E();
    virtual bool IsActive();    // 0F
};

struct Context_48cfd0
{
    Actor_48cfd0* actor;        // 00
    std::uint8_t unk08[0x10];
    State_48cfd0* state;        // 18
};

struct BGSProcedureTreeProcedure_48cfd0
{
    void Run(Item_48cfd0* item);  // compared: 0x48cfd0

    Context_48cfd0* context;    // 00
};
