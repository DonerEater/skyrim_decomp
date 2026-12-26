// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; declarations of skyrim_shared/tempeffects/ReferenceEffect_5dbae0.h and gamebryo/nianimation/SimpleAnimationGraphManagerHolder.h, labelled there, of which no text stands in this file).
// Code origin: original reconstruction from the pinned image listing.
// SummonPlacementEffect, SummonPlacementEffect::FinishLoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// SummonMemMgr, SummonLoadData, SummonLoadSlot, SummonLoadBufBase, SummonLoadSubBuf, SummonLoadBuf, SummonLoadVisitor, SummonRefTarget, SummonPlacedObj, g_summonMemState, g_summonMemMgr, g_summonApplyScale, InitSingleton, FreeBlock, ReadIntoBuffer, Clear, VisitTarget, ApplyLoadBuffer, GetEffectTarget, unk00, unk08, unk20, unk68, unk7C, field18, posX70, posY74, posZ78, placed80, loadSlot88, data00, posX6C, posY70, posZ74, buf08: GUESS(low)
// a_buf, aligned, b, buf, flags, holder, initState, placed, ptr, scale, target: GUESS(low) STANDIN; placeholder names
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, visitor: GUESS(low) STANDIN; placeholder names
// BSAnimationGraphEvent, BSTEventSink, IAnimationGraphManagerHolder, SimpleAnimationGraphManagerHolder: from gamebryo/nianimation/SimpleAnimationGraphManagerHolder.h, labelled there
// ReferenceEffect: from skyrim_shared/tempeffects/ReferenceEffect_5dbae0.h, labelled there
// BGSLoadGameBuffer: from skyrim_shared/tempeffects/BSTempEffect.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/SimpleAnimationGraphManagerHolder.h"
#include "skyrim_shared/tempeffects/ReferenceEffect_5dbae0.h"

struct SummonMemMgr
{
    void InitSingleton(std::uint32_t* initState);
    void FreeBlock(void* ptr, bool aligned);
};

extern std::uint32_t g_summonMemState;
extern SummonMemMgr g_summonMemMgr;
extern float g_summonApplyScale;

struct SummonLoadBufBase
{
    SummonLoadBufBase();
    virtual ~SummonLoadBufBase();

    std::uint8_t unk08[0x20];
};
static_assert(sizeof(SummonLoadBufBase) == 0x28, "SummonLoadBufBase size");

struct SummonLoadSubBuf
{
    SummonLoadSubBuf();

    std::uint8_t unk00[0x20];
};
static_assert(sizeof(SummonLoadSubBuf) == 0x20, "SummonLoadSubBuf size");

// The load buffer as this body builds it: the base buffer with its helper subobject.
struct SummonLoadBuf : public SummonLoadBufBase, public SummonLoadSubBuf
{
    // Builds both bases.
    SummonLoadBuf() : SummonLoadBufBase(), SummonLoadSubBuf() {}
    virtual ~SummonLoadBuf() override = default;
};
static_assert(sizeof(SummonLoadBuf) == 0x48, "SummonLoadBuf size");

struct SummonLoadData
{
    // Frees the object's block through the game's memory manager.
    static void operator delete(void* ptr)
    {
        if (g_summonMemState != 2)
        {
            g_summonMemMgr.InitSingleton(&g_summonMemState);
        }
        g_summonMemMgr.FreeBlock(ptr, false);
    }

    std::uint8_t unk00[0x8];
};

// Hands the filled buffer to each animation graph target.
struct SummonLoadVisitor
{
    // Holds the buffer to hand out.
    explicit SummonLoadVisitor(SummonLoadBuf* b) : buf08(b) {}
    virtual ~SummonLoadVisitor();

    SummonLoadBuf* buf08;
};
static_assert(sizeof(SummonLoadVisitor) == 0x10, "SummonLoadVisitor size");

struct SummonRefTarget
{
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
    virtual SummonRefTarget* GetEffectTarget();
};

struct SummonPlacedObj
{
    std::uint8_t unk00[0x18];
    SummonRefTarget* field18;
    std::uint8_t unk20[0x4C];
    std::uint32_t posX6C;
    std::uint32_t posY70;
    std::uint32_t posZ74;
};
static_assert(offsetof(SummonPlacedObj, field18) == 0x18, "SummonPlacedObj::field18 offset");
static_assert(offsetof(SummonPlacedObj, posX6C) == 0x6C, "SummonPlacedObj::posX6C offset");

struct SummonLoadSlot
{
    void ReadIntoBuffer(SummonLoadBuf* buf, std::uint32_t flags);

    // Releases the data block.
    void Clear()
    {
        SummonLoadData::operator delete(data00);
        data00 = nullptr;
    }

    SummonLoadData* data00;
};

bool VisitTarget(IAnimationGraphManagerHolder& holder, SummonLoadVisitor* visitor);
void ApplyLoadBuffer(void* target, SummonLoadBuf* buf, float scale);

// The bases are the effect, its animation graph holder at 0x48 and its event sink at 0x60.
class SummonPlacementEffect :
    public ReferenceEffect,
    public SimpleAnimationGraphManagerHolder,
    public BSTEventSink<BSAnimationGraphEvent>
{
public:
    void FinishLoadGame(BGSLoadGameBuffer* a_buf) override;

    std::uint8_t unk68[0x8];
    std::uint32_t posX70;
    std::uint32_t posY74;
    std::uint32_t posZ78;
    std::uint32_t unk7C;
    SummonPlacedObj* placed80;
    SummonLoadSlot loadSlot88;
};
static_assert(offsetof(SummonPlacementEffect, posX70) == 0x70, "SummonPlacementEffect::posX70 offset");
static_assert(offsetof(SummonPlacementEffect, placed80) == 0x80, "SummonPlacementEffect::placed80 offset");
static_assert(offsetof(SummonPlacementEffect, loadSlot88) == 0x88, "SummonPlacementEffect::loadSlot88 offset");
