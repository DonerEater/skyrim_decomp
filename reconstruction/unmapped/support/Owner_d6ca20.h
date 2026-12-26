// Source exposure: mixed (this project's unit for 0xd6cab0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// MemoryPoold6ca20, Valued6ca20, Owner_d6ca20, ValueListd6ca20: GUESS(low) STANDIN
// Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Alloc, a_size, a_unk2, a_other, unk00, Functiond6ca20, a_pool, values, count, size, i, type, unk08, unk10, unk18, a_index, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class MemoryPoold6ca20
{
public:
    virtual ~MemoryPoold6ca20();                                    // 00
    virtual void Unk_01();                                          // 01
    virtual void Unk_02();                                          // 02
    virtual void Unk_03();                                          // 03
    virtual void Unk_04();                                          // 04
    virtual void Unk_05();                                          // 05
    virtual void Unk_06();                                          // 06
    virtual void Unk_07();                                          // 07
    virtual void Unk_08();                                          // 08
    virtual void Unk_09();                                          // 09
    virtual void* Alloc(std::size_t a_size, std::uint32_t a_unk2);  // 0A
};

class Valued6ca20
{
public:
    Valued6ca20(const Valued6ca20& a_other);

    // guess: takes the memory of a value from the pool.
    // noexcept: the result is tested for null, which needs an allocation function that cannot throw
    static void* operator new(std::size_t a_size, MemoryPoold6ca20* a_pool) noexcept { return a_pool->Alloc(a_size, 0); }

    std::uint8_t  type;   // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// guess: a list of pointers to values.
class ValueListd6ca20
{
public:
    Valued6ca20*& operator[](std::size_t a_index) { return data[a_index]; }

    Valued6ca20** data;   // 00
    std::size_t   count;  // 08
};

class Owner_d6ca20
{
public:
    void Functiond6ca20(MemoryPoold6ca20* a_pool);

    std::uint8_t    unk00[0x70];  // 00
    ValueListd6ca20 values;       // 70
};
