// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicItem::Copy_140100A60: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicItem, MagicItem::CopyMagicItemData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager: declared and labelled in bscore/MemoryManager.h
// Function1e6a10, Function151700, Function151140, Effect, Effect::Effect, Effect::operator new, EffectArray, effects, data, size, unk08, unk0C, unk18, unk1C, unk70: GUESS(low); slots and offsets read from the listing; Unk_01..Unk_68
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

struct Effect
{
    static void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }
    Effect(const Effect& a_src);

    float magnitude;              // 00
    std::uint32_t area;           // 04
    std::uint32_t duration;       // 08
    std::uint32_t unk0C;          // 0C
    void* baseEffect;             // 10
    std::uint8_t unk18[0x10];     // 18
};
static_assert(sizeof(Effect) == 0x28, "Effect size");

struct EffectArray
{
    Effect** data;         // 00
    std::uint32_t unk08;   // 08
    std::uint32_t unk0C;   // 0C
    std::uint32_t size;    // 10
    std::uint32_t unk14;   // 14
};
static_assert(sizeof(EffectArray) == 0x18, "EffectArray size");

class MagicItem
{
public:
    virtual ~MagicItem();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
    virtual void Unk_55();
    virtual void Unk_56();
    virtual void Unk_57();
    virtual void Unk_58();
    virtual void Unk_59();
    virtual void Unk_5A();
    virtual void Unk_5B();
    virtual void Unk_5C();
    virtual void Unk_5D();
    virtual void Unk_5E();
    virtual void Unk_5F();
    virtual void Unk_60();
    virtual void Unk_61();
    virtual void Unk_62();
    virtual void Unk_63();
    virtual void Unk_64();
    virtual void Unk_65();
    virtual void Unk_66();
    virtual void Unk_67();
    virtual void Unk_68();
    virtual void CopyMagicItemData(MagicItem* a_src);  // 69

    void Function1e6a10(MagicItem* a_src);  // callee at 0x1e6a10, which the merged unit has on AlchemyItem
    void Function151700();                  // callee at 0x151700
    void Function151140(Effect* a_effect);  // callee at 0x151140
    void Copy_140100A60(MagicItem* a_src);  // compared: 0x150700

    std::uint8_t unk08[0x50];   // 08
    EffectArray effects;        // 58
    std::uint8_t unk70[0x20];   // 70
};
static_assert(offsetof(MagicItem, effects) == 0x58, "effects offset");
static_assert(sizeof(MagicItem) == 0x90, "MagicItem size");
