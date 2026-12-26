// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function612f20, BaseForm_612f20, Ref_612f20, Holder_612f20, Context_612f20, gActorMgr_612f20, TestBit_612f20, RegisterActor_612f20, ApplyBase_612f20, GetCell_612f20, GetTerrain_612f20, UpdateTerrain_612f20, unk00, unk08, flags, unk14, formType, unk1B, baseForm, holder, unk08Ctx, ctxFlags, Slot00 to Slot6F, VFunc2C, VFunc70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BaseForm_612f20
{
    std::uint8_t  unk00[0x10];  // 0x00
    std::uint32_t flags;        // 0x10
    std::uint8_t  unk14[0x06];  // 0x14
    std::uint8_t  formType;     // 0x1A
};
static_assert(offsetof(BaseForm_612f20, flags) == 0x10, "flags offset");
static_assert(offsetof(BaseForm_612f20, formType) == 0x1A, "formType offset");

class Ref_612f20
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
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
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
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
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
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
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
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
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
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
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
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
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void* VFunc70();

    std::uint64_t    unk08;        // 0x08
    std::uint32_t    flags;        // 0x10
    std::uint8_t     unk14[0x06];  // 0x14
    std::uint8_t     formType;     // 0x1A
    std::uint8_t     unk1B[0x25];  // 0x1B
    BaseForm_612f20* baseForm;     // 0x40
};
static_assert(offsetof(Ref_612f20, flags) == 0x10, "flags offset");
static_assert(offsetof(Ref_612f20, formType) == 0x1A, "formType offset");
static_assert(offsetof(Ref_612f20, baseForm) == 0x40, "baseForm offset");

class Holder_612f20
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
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
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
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
    virtual void Slot2A();
    virtual void Slot2B();
    virtual Ref_612f20* VFunc2C();
};

struct Context_612f20
{
    Holder_612f20* holder;    // 0x00
    std::uint16_t  unk08Ctx;  // 0x08
    std::uint8_t   ctxFlags;  // 0x0A
};
static_assert(offsetof(Context_612f20, ctxFlags) == 0x0A, "ctxFlags offset");

extern void* gActorMgr_612f20;

inline bool TestBit_612f20(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1u) != 0;
}

void RegisterActor_612f20(void* mgr, Ref_612f20* actor);
void ApplyBase_612f20(BaseForm_612f20* base, Ref_612f20* actor, bool arg3, bool arg4, bool arg5, bool arg6);
void* GetCell_612f20(Ref_612f20* ref);
void* GetTerrain_612f20(void* cell);
void UpdateTerrain_612f20(void* terrain, Ref_612f20* ref);

std::uint32_t Function612f20(Context_612f20* ctx);
