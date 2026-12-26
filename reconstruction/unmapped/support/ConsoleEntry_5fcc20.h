// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function_10d6a0: declared and labelled in the included header
// ConsoleEntry_5fcc20, Text_5fcc20, id, name, unk18, value, unk30, handler, next, length: GUESS(low); the search at 0x5fd110 walks a list of these entries
#pragma once

#include "Function_10d6a0.h"

#include <cstddef>
#include <cstdint>
#include <memory>

// guess: a counted text. The merged Function_10d6a0 is its owning pointer; the function compared here does not read the number after it.
struct Text_5fcc20 : Function_10d6a0
{
    std::uint32_t length;  // 08
};
static_assert(sizeof(Text_5fcc20) == 0x10, "Text_5fcc20 size");

// An entry of a list that is searched by number and name.
struct ConsoleEntry_5fcc20
{
    std::int32_t          id;       // 00
    Text_5fcc20           name;     // 08
    std::uint64_t         unk18;    // 18
    Text_5fcc20           value;    // 20
    void*                 unk30;    // 30
    std::shared_ptr<void> handler;  // 38
    ConsoleEntry_5fcc20*  next;     // 48
};
static_assert(offsetof(ConsoleEntry_5fcc20, handler) == 0x38, "ConsoleEntry_5fcc20::handler offset");
static_assert(sizeof(ConsoleEntry_5fcc20) == 0x50, "the size its deleting destructor passes to the delete");
