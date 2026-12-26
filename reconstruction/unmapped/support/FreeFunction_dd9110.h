// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TestBitdd9110, Itemdd9110, Itemdd9110::Slot01 to Itemdd9110::Slot35, Itemdd9110::Release, Itemdd9110::AsDerived, Itemdd9110::header08, Itemdd9110::flags, ItemPtrdd9110, ItemPtrdd9110::Reset, ItemPtrdd9110::ptr, Defdd9110, Defdd9110::header00, Defdd9110::count, Containerdd9110, Containerdd9110::Finalize, Containerdd9110::header00, Containerdd9110::def, Containerdd9110::reserved118, Containerdd9110::items, Functiondd9110, a_flags, a_bit, a_container: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

inline bool TestBitdd9110(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class Itemdd9110
{
public:
    virtual ~Itemdd9110();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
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
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34 (+0x110)
    virtual bool Slot35();  // 35 (+0x118)

    void Release();  // compared callee: 0xcf3270

    Itemdd9110* AsDerived()
    {
        return TestBitdd9110(flags, 7) ? this : nullptr;
    }

    std::uint8_t  header08[0x8E];  // 08
    std::uint16_t flags;           // 96
};
static_assert(offsetof(Itemdd9110, flags) == 0x96, "Itemdd9110::flags offset");

struct ItemPtrdd9110
{
    void Reset()
    {
        if (ptr) {
            ptr->Release();
        }
        ptr = nullptr;
    }

    Itemdd9110* ptr;  // 00
};
static_assert(sizeof(ItemPtrdd9110) == 8, "ItemPtrdd9110 size");

struct Defdd9110
{
    std::uint8_t  header00[0x30];  // 00
    std::uint64_t count;           // 30
};
static_assert(offsetof(Defdd9110, count) == 0x30, "Defdd9110::count offset");

struct Containerdd9110
{
    void Finalize();  // compared callee: 0xd36330

    std::uint8_t   header00[0x110];  // 00
    Defdd9110*     def;              // 110
    std::uint64_t  reserved118;      // 118
    ItemPtrdd9110* items;            // 120
};
static_assert(offsetof(Containerdd9110, def) == 0x110, "Containerdd9110::def offset");
static_assert(offsetof(Containerdd9110, items) == 0x120, "Containerdd9110::items offset");

void Functiondd9110(Containerdd9110* a_container);  // compared: 0xdd9110
