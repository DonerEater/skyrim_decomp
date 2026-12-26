// Source exposure: mixed (the pinned image listing; through bscore/AutoMemContext.h, sibling sources and FO4 PDB hints).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// PackageLocation_691220, PackageTarget_691220, Package_691220, Process_691220, Actor_691220: STANDIN GUESS(low)
// CreatePackage_496a80, SetPackType_497810, SetLocationRef_4a36b0, SetPackageLocation_497dd0, SetPackageTarget_4982d0, SetTargType_4a5bd0, SetTargValue_4a5cf0, SetTargObjType_4a5cc0, ComputeLastTimeProcessed_6e8370, Update_6f2520, PutCreatedPackage, Function691220: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

class Actor_691220;

class PackageLocation_691220
{
public:
    PackageLocation_691220();   // external: 0x4a3370
    ~PackageLocation_691220();  // external: 0x4a3460

    void SetLocationRef_4a36b0(Actor_691220* a_actor);  // external: 0x4a36b0

    void*         vftable00;  // 00
    std::uint8_t  kind08;     // 08
    std::uint8_t  unk09;      // 09
    std::uint16_t unk0A;      // 0A
    std::uint32_t radius0C;   // 0C
    void*         data10;     // 10
};
static_assert(sizeof(PackageLocation_691220) == 0x18, "PackageLocation_691220 size");

class PackageTarget_691220
{
public:
    PackageTarget_691220();   // external: 0x4a5820
    ~PackageTarget_691220();  // external: 0x4a5a20

    void SetTargType_4a5bd0(std::uint32_t a_type);     // external: 0x4a5bd0
    void SetTargValue_4a5cf0(std::int32_t a_value);    // external: 0x4a5cf0
    void SetTargObjType_4a5cc0(std::uint32_t a_kind);  // external: 0x4a5cc0

    std::uint8_t  targType00;  // 00
    std::uint8_t  unk01;       // 01
    std::uint16_t unk02;       // 02
    std::uint32_t unk04;       // 04
    void*         target08;    // 08
    std::int32_t  value10;     // 10
    std::uint32_t unk14;       // 14
};
static_assert(sizeof(PackageTarget_691220) == 0x18, "PackageTarget_691220 size");

class Package_691220
{
public:
    static Package_691220* CreatePackage_496a80(std::uint32_t a_type);        // external: 0x496a80
    void                   SetPackType_497810(std::uint32_t a_type);          // external: 0x497810
    void                   SetPackageLocation_497dd0(PackageLocation_691220* a_loc);  // external: 0x497dd0
    void                   SetPackageTarget_4982d0(PackageTarget_691220* a_target);   // external: 0x4982d0

    std::uint8_t          unk00[0x20];      // 00
    std::uint32_t         packFlags20;      // 20
    std::uint8_t          unk24[0x1C];      // 24
    PackageTarget_691220* packTarg40;       // 40
    std::uint8_t          unk48[0x90];      // 48
    std::int32_t          procedureTypeD8;  // D8
};
static_assert(offsetof(Package_691220, packFlags20) == 0x20, "Package_691220::packFlags20 offset");
static_assert(offsetof(Package_691220, packTarg40) == 0x40, "Package_691220::packTarg40 offset");
static_assert(offsetof(Package_691220, procedureTypeD8) == 0xD8, "Package_691220::procedureTypeD8 offset");

struct Process_691220
{
    void ComputeLastTimeProcessed_6e8370();  // external: 0x6e8370
    void Update_6f2520();                    // external: 0x6f2520
};

class Actor_691220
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
    virtual void Unk_69();
    virtual void Unk_6A();
    virtual void Unk_6B();
    virtual void Unk_6C();
    virtual void Unk_6D();
    virtual void Unk_6E();
    virtual void Unk_6F();
    virtual void Unk_70();
    virtual void Unk_71();
    virtual void Unk_72();
    virtual void Unk_73();
    virtual void Unk_74();
    virtual void Unk_75();
    virtual void Unk_76();
    virtual void Unk_77();
    virtual void Unk_78();
    virtual void Unk_79();
    virtual void Unk_7A();
    virtual void Unk_7B();
    virtual void Unk_7C();
    virtual void Unk_7D();
    virtual void Unk_7E();
    virtual void Unk_7F();
    virtual void Unk_80();
    virtual void Unk_81();
    virtual void Unk_82();
    virtual void Unk_83();
    virtual void Unk_84();
    virtual void Unk_85();
    virtual void Unk_86();
    virtual void Unk_87();
    virtual void Unk_88();
    virtual void Unk_89();
    virtual void Unk_8A();
    virtual void Unk_8B();
    virtual void Unk_8C();
    virtual void Unk_8D();
    virtual void Unk_8E();
    virtual void Unk_8F();
    virtual void Unk_90();
    virtual void Unk_91();
    virtual void Unk_92();
    virtual void Unk_93();
    virtual void Unk_94();
    virtual void Unk_95();
    virtual void Unk_96();
    virtual void Unk_97();
    virtual void Unk_98();
    virtual void Unk_99();
    virtual void Unk_9A();
    virtual void Unk_9B();
    virtual void Unk_9C();
    virtual void Unk_9D();
    virtual void Unk_9E();
    virtual void Unk_9F();
    virtual void Unk_A0();
    virtual void Unk_A1();
    virtual void Unk_A2();
    virtual void Unk_A3();
    virtual void Unk_A4();
    virtual void Unk_A5();
    virtual void Unk_A6();
    virtual void Unk_A7();
    virtual void Unk_A8();
    virtual void Unk_A9();
    virtual void Unk_AA();
    virtual void Unk_AB();
    virtual void Unk_AC();
    virtual void Unk_AD();
    virtual void Unk_AE();
    virtual void Unk_AF();
    virtual void Unk_B0();
    virtual void Unk_B1();
    virtual void Unk_B2();
    virtual void Unk_B3();
    virtual void Unk_B4();
    virtual void Unk_B5();
    virtual void Unk_B6();
    virtual void Unk_B7();
    virtual void Unk_B8();
    virtual void Unk_B9();
    virtual void Unk_BA();
    virtual void Unk_BB();
    virtual void Unk_BC();
    virtual void Unk_BD();
    virtual void Unk_BE();
    virtual void Unk_BF();
    virtual void Unk_C0();
    virtual void Unk_C1();
    virtual void Unk_C2();
    virtual void Unk_C3();
    virtual void Unk_C4();
    virtual void Unk_C5();
    virtual void Unk_C6();
    virtual void Unk_C7();
    virtual void Unk_C8();
    virtual void Unk_C9();
    virtual void Unk_CA();
    virtual void Unk_CB();
    virtual void Unk_CC();
    virtual void Unk_CD();
    virtual void Unk_CE();
    virtual void Unk_CF();
    virtual void Unk_D0();
    virtual void Unk_D1();
    virtual void Unk_D2();
    virtual void Unk_D3();
    virtual void Unk_D4();
    virtual void Unk_D5();
    virtual void Unk_D6();
    virtual void Unk_D7();
    virtual void Unk_D8();
    virtual void Unk_D9();
    virtual void Unk_DA();
    virtual void Unk_DB();
    virtual void Unk_DC();
    virtual void Unk_DD();
    virtual void Unk_DE();
    virtual void PutCreatedPackage(Package_691220* a_package, bool a_temp, bool a_created);

    std::uint8_t    unk08[0xF0];  // 08
    Process_691220* processF8;    // F8
};
static_assert(offsetof(Actor_691220, processF8) == 0xF8, "Actor_691220::processF8 offset");

void Function691220(Actor_691220* a_actor, std::uint8_t a_flag, std::int32_t a_value);  // compared: 0x691220
