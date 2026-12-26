// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xe5960 (unmapped/support/FreeFunction_e5960): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function7830, ListPartA7830, ListPartB7830, List7830, g_list_369acf8, Cleanup_173b9c0, RegisterAtExit_15a7930: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

struct ListPartA7830
{
    ListPartA7830();   // callee at 0xce0cb0
    ~ListPartA7830();  // Releases internal list resources; defined out of line.

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

static_assert(sizeof(ListPartA7830) == 0x10, "ListPartA7830 size");

struct ListPartB7830
{
    ListPartB7830();   // callee at 0xce0970
    ~ListPartB7830();

    std::uint64_t unk00;  // 00
};

static_assert(sizeof(ListPartB7830) == 0x08, "ListPartB7830 size");

struct List7830
{
    ListPartA7830 first;   // 00
    ListPartB7830 second;  // 10
};

static_assert(sizeof(List7830) == 0x18, "List7830 size");

extern List7830 g_list_369acf8;

extern "C" void Cleanup_173b9c0();

extern "C" int RegisterAtExit_15a7930(void (*a_callback)());

int Function7830();
