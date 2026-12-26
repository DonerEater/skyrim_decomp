// Source exposure: mixed (community declarations; names from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter::Function75ac60: GUESS(low)
// TESObjectWEAP, Data, weaponData, animationType, IsMelee, Actor, PlayerCharacter, IsInCombat, GetEquippedWeapon, WeaponSwingCallBack, Function75ac60, Function756d20, Manager817110, Function817110, Function76f420, Function76d1d0, Event_76d1d0, g_dispatch817110, unknownB00, unread00, prefix000, a_leftHand, a_arg1, a_arg2, a_actor, a_flag, a_team, a_eventType, a_flag2, a_extra, a_source, a_event, weapon, event: GUESS(low); the other virtual slots are unnamed placeholders
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_3_o2.cpp:709 (declares PlayerActionEntry and the two members of PlayerCharacter; no body taken here)
// PlayerActionEntry, duration, object, next, playerActions, recentAction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

class TESObjectWEAP
{
public:
    struct Data
    {
        std::uint8_t unread00[0x35];
        std::int8_t animationType;
    };

    bool IsMelee() const
    {
        const std::int32_t type = weaponData.animationType;
        return static_cast<std::uint32_t>(type + 1) <= 7u;
    }

    std::uint8_t prefix000[0x168];
    Data weaponData;
};
static_assert(offsetof(TESObjectWEAP, weaponData) + offsetof(TESObjectWEAP::Data, animationType) == 0x19D,
              "weapon animation type offset");

class Actor
{
public:
    virtual void unk00();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04();
    virtual void unk05();
    virtual void unk06();
    virtual void unk07();
    virtual void unk08();
    virtual void unk09();
    virtual void unk0A();
    virtual void unk0B();
    virtual void unk0C();
    virtual void unk0D();
    virtual void unk0E();
    virtual void unk0F();
    virtual void unk10();
    virtual void unk11();
    virtual void unk12();
    virtual void unk13();
    virtual void unk14();
    virtual void unk15();
    virtual void unk16();
    virtual void unk17();
    virtual void unk18();
    virtual void unk19();
    virtual void unk1A();
    virtual void unk1B();
    virtual void unk1C();
    virtual void unk1D();
    virtual void unk1E();
    virtual void unk1F();
    virtual void unk20();
    virtual void unk21();
    virtual void unk22();
    virtual void unk23();
    virtual void unk24();
    virtual void unk25();
    virtual void unk26();
    virtual void unk27();
    virtual void unk28();
    virtual void unk29();
    virtual void unk2A();
    virtual void unk2B();
    virtual void unk2C();
    virtual void unk2D();
    virtual void unk2E();
    virtual void unk2F();
    virtual void unk30();
    virtual void unk31();
    virtual void unk32();
    virtual void unk33();
    virtual void unk34();
    virtual void unk35();
    virtual void unk36();
    virtual void unk37();
    virtual void unk38();
    virtual void unk39();
    virtual void unk3A();
    virtual void unk3B();
    virtual void unk3C();
    virtual void unk3D();
    virtual void unk3E();
    virtual void unk3F();
    virtual void unk40();
    virtual void unk41();
    virtual void unk42();
    virtual void unk43();
    virtual void unk44();
    virtual void unk45();
    virtual void unk46();
    virtual void unk47();
    virtual void unk48();
    virtual void unk49();
    virtual void unk4A();
    virtual void unk4B();
    virtual void unk4C();
    virtual void unk4D();
    virtual void unk4E();
    virtual void unk4F();
    virtual void unk50();
    virtual void unk51();
    virtual void unk52();
    virtual void unk53();
    virtual void unk54();
    virtual void unk55();
    virtual void unk56();
    virtual void unk57();
    virtual void unk58();
    virtual void unk59();
    virtual void unk5A();
    virtual void unk5B();
    virtual void unk5C();
    virtual void unk5D();
    virtual void unk5E();
    virtual void unk5F();
    virtual void unk60();
    virtual void unk61();
    virtual void unk62();
    virtual void unk63();
    virtual void unk64();
    virtual void unk65();
    virtual void unk66();
    virtual void unk67();
    virtual void unk68();
    virtual void unk69();
    virtual void unk6A();
    virtual void unk6B();
    virtual void unk6C();
    virtual void unk6D();
    virtual void unk6E();
    virtual void unk6F();
    virtual void unk70();
    virtual void unk71();
    virtual void unk72();
    virtual void unk73();
    virtual void unk74();
    virtual void unk75();
    virtual void unk76();
    virtual void unk77();
    virtual void unk78();
    virtual void unk79();
    virtual void unk7A();
    virtual void unk7B();
    virtual void unk7C();
    virtual void unk7D();
    virtual void unk7E();
    virtual void unk7F();
    virtual void unk80();
    virtual void unk81();
    virtual void unk82();
    virtual void unk83();
    virtual void unk84();
    virtual void unk85();
    virtual void unk86();
    virtual void unk87();
    virtual void unk88();
    virtual void unk89();
    virtual void unk8A();
    virtual void unk8B();
    virtual void unk8C();
    virtual void unk8D();
    virtual void unk8E();
    virtual void unk8F();
    virtual void unk90();
    virtual void unk91();
    virtual void unk92();
    virtual void unk93();
    virtual void unk94();
    virtual void unk95();
    virtual void unk96();
    virtual void unk97();
    virtual void unk98();
    virtual void unk99();
    virtual void unk9A();
    virtual void unk9B();
    virtual void unk9C();
    virtual void unk9D();
    virtual void unk9E();
    virtual void unk9F();
    virtual void unkA0();
    virtual void unkA1();
    virtual void unkA2();
    virtual void unkA3();
    virtual void unkA4();
    virtual void unkA5();
    virtual void unkA6();
    virtual void unkA7();
    virtual void unkA8();
    virtual void unkA9();
    virtual void unkAA();
    virtual void unkAB();
    virtual void unkAC();
    virtual void unkAD();
    virtual void unkAE();
    virtual void unkAF();
    virtual void unkB0();
    virtual void unkB1();
    virtual void unkB2();
    virtual void unkB3();
    virtual void unkB4();
    virtual void unkB5();
    virtual void unkB6();
    virtual void unkB7();
    virtual void unkB8();
    virtual void unkB9();
    virtual void unkBA();
    virtual void unkBB();
    virtual void unkBC();
    virtual void unkBD();
    virtual void unkBE();
    virtual void unkBF();
    virtual void unkC0();
    virtual void unkC1();
    virtual void unkC2();
    virtual void unkC3();
    virtual void unkC4();
    virtual void unkC5();
    virtual void unkC6();
    virtual void unkC7();
    virtual void unkC8();
    virtual void unkC9();
    virtual void unkCA();
    virtual void unkCB();
    virtual void unkCC();
    virtual void unkCD();
    virtual void unkCE();
    virtual void unkCF();
    virtual void unkD0();
    virtual void unkD1();
    virtual void unkD2();
    virtual void unkD3();
    virtual void unkD4();
    virtual void unkD5();
    virtual void unkD6();
    virtual void unkD7();
    virtual void unkD8();
    virtual void unkD9();
    virtual void unkDA();
    virtual void unkDB();
    virtual void unkDC();
    virtual void unkDD();
    virtual void unkDE();
    virtual void unkDF();
    virtual void unkE0();
    virtual void unkE1();
    virtual void unkE2();
    virtual bool IsInCombat();

    void WeaponSwingCallBack();
    TESObjectWEAP* GetEquippedWeapon(bool a_leftHand);
};

struct Event_76d1d0
{
    TESObjectWEAP* weapon;
};

class Manager817110
{
public:
    void Function817110(Actor* a_actor, bool a_flag, std::int32_t a_team,
                        std::int32_t a_eventType, bool a_flag2, void* a_extra);
};

extern Manager817110* g_dispatch817110;
void* Function76f420();
void Function76d1d0(void* a_source, const Event_76d1d0* a_event);

// One recent action of the player: how long it counts, the handle of the reference it is about and the next action in the list.
struct PlayerActionEntry
{
    float         duration;  // 00
    std::uint32_t object;    // 04
    std::int32_t  next;      // 08
};
static_assert(sizeof(PlayerActionEntry) == 0xC, "PlayerActionEntry size");

class PlayerCharacter : public Actor
{
public:
    void Function75ac60();
    // Takes an action and the reference it is about; it works on the action list below.
    void Function756d20(std::int32_t a_arg1, TESObjectREFR* a_arg2);  // 0x756d20, compared in unmapped/support/PlayerCharacter_756d20.cpp

    std::uint8_t unknown08[0x7E4];
    PlayerActionEntry playerActions[15];  // 7EC
    std::int32_t recentAction;            // 8A0
    std::uint8_t unknown8A4[0x25C];
    std::uint32_t unknownB00;
    std::uint8_t unknownB04[0xDC];
};
static_assert(offsetof(PlayerCharacter, recentAction) == 0x8A0, "PlayerCharacter::recentAction offset");
static_assert(offsetof(PlayerCharacter, unknownB00) == 0xB00, "PlayerCharacter::unknownB00 offset");
static_assert(sizeof(PlayerCharacter) == 0xBE0, "PlayerCharacter size");
