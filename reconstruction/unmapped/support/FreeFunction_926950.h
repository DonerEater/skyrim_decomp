// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function926950, Args926950, Value926950, Value926950::GetNumber, Menu926950, Menu926950::Update928890, PlaySound9920a0, kFocusSound1971dc0, unk00, number, menu, unk20, args, argCount, unk000, itemCount, unk12C, selectedIndex, unk20C, hasSelection, a_args, a_name, index, lastIndex: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>

// A number that a movie passes.
struct Value926950
{
    double GetNumber() const { return number; }

    std::uint8_t unk00[0x10];  // 00
    double       number;       // 10
};
static_assert(offsetof(Value926950, number) == 0x10, "Value926950::number offset");

struct Menu926950
{
    void Update928890();  // callee at 0x928890

    std::uint8_t  unk000[0x128];  // 000
    std::uint32_t itemCount;      // 128
    std::uint8_t  unk12C[0xDC];   // 12C
    std::uint32_t selectedIndex;  // 208
    std::uint8_t  unk20C[0x12];   // 20C
    bool          hasSelection;   // 21E
};
static_assert(offsetof(Menu926950, itemCount) == 0x128, "Menu926950::itemCount offset");
static_assert(offsetof(Menu926950, selectedIndex) == 0x208, "Menu926950::selectedIndex offset");
static_assert(offsetof(Menu926950, hasSelection) == 0x21E, "Menu926950::hasSelection offset");

// What a movie passes when it calls a menu.
struct Args926950
{
    std::uint8_t       unk00[0x18];  // 00
    Menu926950*        menu;         // 18
    std::uint8_t       unk20[0x8];   // 20
    const Value926950* args;         // 28
    std::uint32_t      argCount;     // 30
};
static_assert(offsetof(Args926950, menu) == 0x18, "Args926950::menu offset");
static_assert(offsetof(Args926950, args) == 0x28, "Args926950::args offset");
static_assert(offsetof(Args926950, argCount) == 0x30, "Args926950::argCount offset");

extern const char kFocusSound1971dc0[];  // data at 0x1971dc0

void PlaySound9920a0(const char* a_name);  // callee at 0x9920a0

void Function926950(const Args926950& a_args);  // compared: 0x926950
