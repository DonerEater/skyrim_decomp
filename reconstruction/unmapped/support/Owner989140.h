// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (binary-analysis of the pinned image listing; unmapped/leaves/Unkef89d0_ef89d0.h labelled there).
// Code origin: original, from the pinned image listing and its exception data.
// Owner989140, Base989140, g_instance989140, Function98b520, held10, held18, held20, ArrayStorage989140, ArraySize989140, FirstArray989140, SecondArray989140, ThirdArray989140, Held989140, Other989140, data, capacity, size, object, field28, slots38, unrecovered00, unrecovered90, group78, group98, groupB0, fieldC8, fieldD0, unrecoveredD4, tableF8, unrecovered30: GUESS(low)
// Unkef89d0: from unmapped/leaves/Unkef89d0_ef89d0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/leaves/Unkef89d0_ef89d0.h"

// The array's heap storage.
struct ArrayStorage989140
{
    ArrayStorage989140();
    ~ArrayStorage989140();

    void* data;              // 00
    std::uint32_t capacity;  // 08
};

// The array's element count.
struct ArraySize989140
{
    ArraySize989140();

    std::uint32_t size;  // 00
};

// The three arrays differ in what they hold.
struct FirstArray989140 : ArrayStorage989140, ArraySize989140
{
    ~FirstArray989140();
};
static_assert(sizeof(FirstArray989140) == 0x18, "FirstArray989140 size");

struct SecondArray989140 : ArrayStorage989140, ArraySize989140
{
    ~SecondArray989140();
};

struct ThirdArray989140 : ArrayStorage989140, ArraySize989140
{
    ~ThirdArray989140();
};

// A held reference that starts empty.
struct Held989140
{
    ~Held989140();

    void* object{nullptr};  // 00
};

// A second kind of held reference that starts empty.
struct Other989140
{
    ~Other989140();

    void* object{nullptr};  // 00
};

struct Owner989140;
extern Owner989140* g_instance989140;

// Records the object as the one instance while it is being built.
struct Base989140
{
    inline Base989140();
    ~Base989140();
};

struct Owner989140 : Base989140
{
    // Builds the empty object and runs its start-up step.
    Owner989140();  // compared: 0x989140

    // guess: The start-up step.
    void Function98b520();

    unsigned char unrecovered00[0x10];  // 00
    Held989140 held10;                  // 10
    Held989140 held18;                  // 18
    Other989140 held20;                 // 20
    std::uint64_t field28{0};           // 28
    unsigned char unrecovered30[8];     // 30
    void* slots38[8];                   // 38
    FirstArray989140 group78;           // 78
    unsigned char unrecovered90[8];     // 90
    SecondArray989140 group98;           // 98
    ThirdArray989140 groupB0;           // B0
    std::uint64_t fieldC8{0};           // C8
    std::uint32_t fieldD0{0};           // D0
    unsigned char unrecoveredD4[0x24];  // D4
    Unkef89d0 tableF8{0};               // F8
};
static_assert(offsetof(Owner989140, tableF8) == 0xF8, "tableF8 offset");

inline Base989140::Base989140()
{
    g_instance989140 = static_cast<Owner989140*>(this);
}
