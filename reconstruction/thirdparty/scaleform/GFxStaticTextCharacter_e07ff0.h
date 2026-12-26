// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GFxStaticTextCharacter_e07ff0, unkA0, unk1b0, unk1c0, unk1e0, unk1e8: STANDIN GUESS(low)
// TextCharacterBase_e07ff0, PrimaryBase_e07ff0, SecondaryBase_e07ff0, unk08, unk20: STANDIN GUESS(low)
// Heap_e07ff0, Free, a_block, g_globalHeap_3275ae0, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B: STANDIN GUESS(low)
// HeapBlock_e07ff0, block, CountedCore_e07ff0, refCount, unk0c, RefObject_e07ff0, Release_e2b2b0, RefPointer_e07ff0: STANDIN GUESS(low)
// Member98_e07ff0, MemberD0_e07ff0, MemberA0_e07ff0, unk00: STANDIN GUESS(low)
// TextData_e07ff0, TextDataCore_e07ff0, core, object, buffer, member98, memberD0, unk18, unk40: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of the global heap: only the release slot.
struct Heap_e07ff0
{
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Free(void* a_block);  // 0C
};

extern Heap_e07ff0* g_globalHeap_3275ae0;

// A block owned on the global heap, released with its holder.
struct HeapBlock_e07ff0
{
    ~HeapBlock_e07ff0() { g_globalHeap_3275ae0->Free(block); }

    void* block;  // 00
};

// Reference-counted base whose destructor is out of line.
struct CountedCore_e07ff0
{
    virtual ~CountedCore_e07ff0();  // callee at 0xcf3100, declared only

    std::int32_t  refCount;  // 08
    std::uint32_t unk0c;     // 0C
};

// A shared object released through its owner pointer.
struct RefObject_e07ff0
{
    void Release_e2b2b0();  // callee at 0xe2b2b0, declared only
};

// Owning pointer to a shared object, released when the holder goes away.
struct RefPointer_e07ff0
{
    ~RefPointer_e07ff0()
    {
        if (object) {
            object->Release_e2b2b0();
        }
    }

    RefObject_e07ff0* object;  // 00
};

// Members with out-of-line destructors.
struct Member98_e07ff0
{
    ~Member98_e07ff0();  // callee at 0xe03a50, declared only

    std::uint8_t unk00[0x38];  // 00
};

struct MemberD0_e07ff0
{
    ~MemberD0_e07ff0();  // callee at 0xe03ad0, declared only

    std::uint8_t unk00[0x8];  // 00
};

struct MemberA0_e07ff0
{
    ~MemberA0_e07ff0();  // callee at 0xe2f6f0, declared only

    std::uint8_t unk00[0x110];  // 00
};

// Counted part of the text data.
struct TextDataCore_e07ff0 : CountedCore_e07ff0
{
    ~TextDataCore_e07ff0() override {}

    RefPointer_e07ff0 object;         // 10
    std::uint8_t      unk18[0x20];    // 18
    HeapBlock_e07ff0  buffer;         // 38
    std::uint8_t      unk40[0x20];    // 40
    Member98_e07ff0   member98;       // 60
    MemberD0_e07ff0   memberD0;       // 98
};
static_assert(offsetof(TextDataCore_e07ff0, buffer) == 0x38, "buffer offset");
static_assert(offsetof(TextDataCore_e07ff0, memberD0) == 0x98, "memberD0 offset");

// Data block the character owns, freed on the global heap.
struct TextData_e07ff0
{
    static void operator delete(void* a_block) { g_globalHeap_3275ae0->Free(a_block); }

    HeapBlock_e07ff0    block;         // 00
    std::uint8_t        unk08[0x30];   // 08
    TextDataCore_e07ff0 core;          // 38
};
static_assert(offsetof(TextData_e07ff0, core) == 0x38, "core offset");

// Bases of the character; their destructor is out of line.
struct PrimaryBase_e07ff0
{
    virtual ~PrimaryBase_e07ff0();

    std::uint8_t unk08[0x10];  // 08
};

struct SecondaryBase_e07ff0
{
    virtual ~SecondaryBase_e07ff0();
};

struct TextCharacterBase_e07ff0 : PrimaryBase_e07ff0, SecondaryBase_e07ff0
{
    ~TextCharacterBase_e07ff0() override;  // callee at 0xd30880, declared only

    std::uint8_t unk20[0x80];  // 20
};

// Partial view of the static text character.
struct GFxStaticTextCharacter_e07ff0 : TextCharacterBase_e07ff0
{
    ~GFxStaticTextCharacter_e07ff0() override;  // compared: 0xe07ff0, and 0xe081c0 as the scalar deleting destructor

    static void operator delete(void* a_block) { g_globalHeap_3275ae0->Free(a_block); }

    MemberA0_e07ff0     unkA0;   // A0
    CountedCore_e07ff0  unk1b0;  // 1B0
    std::uint8_t        unk1c0[0x20];  // 1C0
    TextData_e07ff0*    unk1e0;  // 1E0
    std::uint8_t        unk1e8[0x8];   // 1E8
};
static_assert(offsetof(GFxStaticTextCharacter_e07ff0, unkA0) == 0xA0, "unkA0 offset");
static_assert(offsetof(GFxStaticTextCharacter_e07ff0, unk1b0) == 0x1B0, "unk1b0 offset");
static_assert(offsetof(GFxStaticTextCharacter_e07ff0, unk1e0) == 0x1E0, "unk1e0 offset");
static_assert(sizeof(GFxStaticTextCharacter_e07ff0) == 0x1F0, "GFxStaticTextCharacter_e07ff0 size");
