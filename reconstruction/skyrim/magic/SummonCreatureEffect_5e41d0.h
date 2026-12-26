// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: SummonCreatureEffect::SaveGame is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_6_f4_mbsuntypedpointerhandle-nipoint3copy-nipoint3.cpp:479
// Adapted bodies: SummonCreatureEffect::SaveGame from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_6_f4_mbsuntypedpointerhandle-nipoint3copy-nipoint3.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SummonCreatureEffect, ActiveEffect, SummonPlacementEffect, TESForm, TESObjectREFR, Actor: EXE_RTTI
// SummonCreatureEffect::SaveGame, SummonCreatureEffect::location, SummonCreatureEffect::rotation, SummonCreatureEffect::commandedActor, SummonCreatureEffect::summonPlacementEffect, ActiveEffect::SaveGame, SummonPlacementEffect::SaveGame, BGSSaveGameBuffer, NiPoint3, ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the parts used here are declared
// BGSSaveGameBuffer::SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// SummonCreatureEffect::placement, SummonCreatureEffect::summonStarted, SummonCreatureEffect::summonVisualPlaced: GUESS(low); bPlacement, bSummonStarted and bSummonVisualPlaced in the Fallout 4 body
// SummonCreatureEffect::unkAC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle, BSPointerHandleSmartPointer, BSHandleRefObject, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// HandleManager18ff80, ActorPointer18ff80, BGSSaveGameBuffer::SaveFormID: names from the merged units that call the same functions
// Slot00 to Slot2C, unk08: GUESS(low); placeholders for the parts not used here
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

using ActorHandle = BSPointerHandle<Actor>;

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_endianSize, std::uint32_t a_flags);  // callee at 0x639f00, declared only
    void SaveFormID(const TESForm* a_form, std::uint32_t a_flags);                                                      // callee at 0x639b00, declared only
};

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class SummonPlacementEffect
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer);  // 2D
};

class ActiveEffect
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer);  // 08; callee at 0x5bb9d0, declared only

    std::uint8_t unk08[0x88];  // 08
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class SummonCreatureEffect : public ActiveEffect
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer) override;  // 08; compared: 0x5e41d0

    NiPoint3               location;               // 90
    NiPoint3               rotation;               // 9C
    ActorHandle            commandedActor;         // A8
    std::uint32_t          unkAC;                  // AC
    SummonPlacementEffect* summonPlacementEffect;  // B0
    bool                   placement;              // B8
    bool                   summonStarted;          // B9
    bool                   summonVisualPlaced;     // BA
};
static_assert(offsetof(SummonCreatureEffect, location) == 0x90, "SummonCreatureEffect::location offset");
static_assert(offsetof(SummonCreatureEffect, commandedActor) == 0xA8, "SummonCreatureEffect::commandedActor offset");
static_assert(offsetof(SummonCreatureEffect, summonVisualPlaced) == 0xBA, "SummonCreatureEffect::summonVisualPlaced offset");
