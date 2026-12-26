// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (binary-analysis of the pinned image listing and its run-time type information; unmapped/support/FreeFunction_576720.h labelled there).
// Code origin: original, from the pinned image listing and its exception data.
// ContentMenu: EXE_RTTI
// ArrayStorage56fac0, ArraySize56fac0, FirstArray56fac0, SecondArray56fac0, ThirdArray56fac0, Part08_56fac0, Held56fac0, List56fac0, Pair56fac0, Function572ee0: GUESS(low)
// data, capacity, size, object, count, unrecovered00, unrecovered08, unrecovered18, unrecovered20, unrecovered28, unrecovered30, part08, value40, held48, list50, list68, list80, list98, unrecovered10, unrecovered158, unrecoveredFA, arrayB0, arrayC8, arrayE0, flagF8, flagF9, flagFB, flagFC, flagFD, flagFE, flagFF: GUESS(low)
// pair100, pair110, value120, pair128, pair138, pair148, groups160: GUESS(low)
// Function576720: from unmapped/support/FreeFunction_576720.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/FreeFunction_576720.h"

// The arrays' heap storage.
struct ArrayStorage56fac0
{
    ArrayStorage56fac0();
    ~ArrayStorage56fac0();

    void* data;              // 00
    std::uint32_t capacity;  // 08
};

// The arrays' element count.
struct ArraySize56fac0
{
    ArraySize56fac0();

    std::uint32_t size;  // 00
};

// The three arrays differ in what they hold.
struct FirstArray56fac0 : ArrayStorage56fac0, ArraySize56fac0
{
    ~FirstArray56fac0();
};
static_assert(sizeof(FirstArray56fac0) == 0x18, "FirstArray56fac0 size");

struct SecondArray56fac0 : ArrayStorage56fac0, ArraySize56fac0
{
    ~SecondArray56fac0();
};

struct ThirdArray56fac0 : ArrayStorage56fac0, ArraySize56fac0
{
    ~ThirdArray56fac0();
};

// A part of the menu whose members are not recovered; only its destructor is called here.
struct Part08_56fac0
{
    ~Part08_56fac0();

    std::uint64_t unrecovered00;  // 00
    std::uint64_t unrecovered08;  // 08
    std::uint64_t unrecovered10;  // 10
    std::uint64_t unrecovered18;  // 18
    std::uint64_t unrecovered20;  // 20
    std::uint64_t unrecovered28;  // 28
    std::uint64_t unrecovered30;  // 30
};

// A held object that starts empty.
struct Held56fac0
{
    ~Held56fac0();

    void* object{nullptr};  // 00
};

// A list that starts empty.
struct List56fac0
{
    ~List56fac0();

    void* data{nullptr};          // 00
    std::uint32_t count{0};       // 08
    std::uint64_t unrecovered10;  // 10
};

// A block and a number that start empty.
struct Pair56fac0
{
    ~Pair56fac0();

    void* data{nullptr};     // 00
    std::uint32_t count{0};  // 08
};

class ContentMenu
{
public:
    // Builds the menu with every list empty and runs its setup.
    ContentMenu();  // compared: 0x56fac0

    virtual ~ContentMenu();

    // The setup step.
    void Function572ee0();

    Part08_56fac0 part08;              // 08
    void* value40{nullptr};            // 40
    Held56fac0 held48;                 // 48
    List56fac0 list50;                 // 50
    List56fac0 list68;                 // 68
    List56fac0 list80;                 // 80
    List56fac0 list98;                 // 98
    FirstArray56fac0 arrayB0;          // B0
    SecondArray56fac0 arrayC8;         // C8
    ThirdArray56fac0 arrayE0;          // E0
    bool flagF8{false};                // F8
    bool flagF9{false};                // F9
    std::uint8_t unrecoveredFA;        // FA
    bool flagFB{false};                // FB
    bool flagFC{false};                // FC
    bool flagFD{false};                // FD
    bool flagFE{false};                // FE
    bool flagFF{false};                // FF
    Pair56fac0 pair100;                // 100
    Pair56fac0 pair110;                // 110
    std::uint32_t value120{0};         // 120
    Pair56fac0 pair128;                // 128
    Pair56fac0 pair138;                // 138
    Pair56fac0 pair148;                // 148
    std::uint64_t unrecovered158;      // 158
    Function576720 groups160;          // 160
};
static_assert(offsetof(ContentMenu, arrayB0) == 0xB0, "arrayB0 offset");
static_assert(offsetof(ContentMenu, pair100) == 0x100, "pair100 offset");
static_assert(offsetof(ContentMenu, groups160) == 0x160, "groups160 offset");
