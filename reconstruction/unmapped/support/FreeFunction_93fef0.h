// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// KeywordForm_93fef0, Form_93fef0, InventoryEntry_93fef0, Player_93fef0, Item_93fef0, g_player_93fef0: STANDIN GUESS(low)
// GetDefaultObject_154440, IsWorn_228c60, CreateRefHandle_2f60c0, GetFormType, HasKeyword, Function93fef0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void* GetDefaultObject_154440(std::uint32_t a_id);

class KeywordForm_93fef0
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual bool HasKeyword(void* a_keyword) const;
};

class Form_93fef0
{
public:
    virtual void Unk_00();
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
    virtual bool Unk_5D() const;

    std::uint32_t GetFormType() const { return formType1A; }

    std::uint8_t       unk08[0x12];  // 08
    std::uint8_t       formType1A;   // 1A
    std::uint8_t       unk1B[0x25];  // 1B
    KeywordForm_93fef0 keywords40;   // 40
};
static_assert(offsetof(Form_93fef0, formType1A) == 0x1A, "Form_93fef0::formType1A offset");
static_assert(offsetof(Form_93fef0, keywords40) == 0x40, "Form_93fef0::keywords40 offset");

struct InventoryEntry_93fef0
{
    void* IsWorn_228c60();

    Form_93fef0* form00;  // 00
};

struct Player_93fef0
{
    std::uint32_t* CreateRefHandle_2f60c0(std::uint32_t* a_out);
};

extern Player_93fef0* g_player_93fef0;

struct Item_93fef0
{
    std::uint8_t           unk00[0x08];    // 00
    InventoryEntry_93fef0* entry08;        // 08
    std::uint32_t          ownerHandle10;  // 10
};
static_assert(offsetof(Item_93fef0, entry08) == 0x08, "Item_93fef0::entry08 offset");
static_assert(offsetof(Item_93fef0, ownerHandle10) == 0x10, "Item_93fef0::ownerHandle10 offset");

std::uint32_t Function93fef0(Item_93fef0* a_self);  // compared: 0x93fef0
