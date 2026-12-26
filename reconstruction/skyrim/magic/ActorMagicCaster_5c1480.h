// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: ActorMagicCaster::LoadGame is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_4_o2.cpp:580
// Adapted bodies: ActorMagicCaster::LoadGame from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_4_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMagicCaster, MagicCaster, TESForm, BGSArtObject: EXE_RTTI
// ActorMagicCaster::loadGameSubBuffer, ActorMagicCaster::castingArt, ActorMagicCaster::weaponEnchantmentController, ActorMagicCaster::costCharged, ActorMagicCaster::castingSource, ActorMagicCaster::flags, MagicCaster::currentSpell, MagicCaster::LoadGame, ActorMagicCaster::LoadGame, BGSLoadGameBuffer, BGSLoadGameSubBuffer, BGSLoadGameSubBuffer::buffer, MagicItem, TESForm::LookupByID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the parts used here are declared
// BGSLoadGameBuffer::LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer::ReadFormID: name from the merged units that call the same function
// BGSLoadGameSubBuffer::FreeBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSLoadGameSubBuffer::LoadGame_6385f0: GUESS(low); LoadGame in the Fallout 4 body, the address is added here
// AutoMemContext, MemoryManager: from bscore/AutoMemContext.h and bscore/MemoryManager.h, labelled there
// ReleaseMemory, kLoadingMemoryContext, kLastHandSource, kUpdateCastingArt, kCastingArtReady, Slot00 to Slot18, unk08 to unk48: GUESS(low); placeholders for the parts not used here and local names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    static TESForm* LookupByID(std::uint32_t a_formID);  // callee at 0x1e5860, declared only

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSArtObject : public TESForm
{
};

class MagicItem;

class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_endianSize);  // callee at 0x637e70, declared only
    bool ReadFormID(std::uint32_t& a_formID);                                             // callee at 0x637ab0, declared only
};

// noexcept: giving memory back never fails, like every deallocation function; the image keeps a guarded region around the call
inline void ReleaseMemory(void* a_memory) noexcept
{
    MemoryManager::Instance().Deallocate(a_memory, false);
}

class BGSLoadGameSubBuffer
{
public:
    void LoadGame_6385f0(BGSLoadGameBuffer* a_buffer);  // callee at 0x6385f0, declared only

    void FreeBuffer()
    {
        ReleaseMemory(buffer);
        buffer = nullptr;
    }

    char* buffer;  // 00
};

class MagicCaster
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
    virtual void LoadGame(BGSLoadGameBuffer* a_buffer);  // 19; callee at 0x5cd540, declared only

    std::uint8_t unk08[0x20];   // 08
    MagicItem*   currentSpell;  // 28
    std::uint8_t unk30[0x18];   // 30
};
static_assert(offsetof(MagicCaster, currentSpell) == 0x28, "MagicCaster::currentSpell offset");
static_assert(sizeof(MagicCaster) == 0x48, "MagicCaster size");

class ActorMagicCaster : public MagicCaster
{
public:
    static constexpr std::uint32_t kLoadingMemoryContext = 0x5F;

    // The hands: the two sources that carry a casting node of their own.
    static constexpr std::uint32_t kLastHandSource = 1;

    static constexpr std::uint32_t kUpdateCastingArt = 0x10;
    static constexpr std::uint32_t kCastingArtReady = 0x20;

    void LoadGame(BGSLoadGameBuffer* a_buffer) override;  // 19; compared: 0x5c1480

    std::uint8_t         unk48[0x90];                  // 48
    BGSLoadGameSubBuffer loadGameSubBuffer;            // D8
    BGSArtObject*        castingArt;                   // E0
    void*                weaponEnchantmentController;  // E8
    float                costCharged;                  // F0
    std::uint32_t        castingSource;                // F4
    std::uint32_t        flags;                        // F8
};
static_assert(offsetof(ActorMagicCaster, loadGameSubBuffer) == 0xD8, "ActorMagicCaster::loadGameSubBuffer offset");
static_assert(offsetof(ActorMagicCaster, costCharged) == 0xF0, "ActorMagicCaster::costCharged offset");
static_assert(offsetof(ActorMagicCaster, flags) == 0xF8, "ActorMagicCaster::flags offset");
