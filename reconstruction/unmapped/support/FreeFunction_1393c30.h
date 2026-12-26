// Source exposure: mixed (CrashLogger PDB names in FreeFunction_13052c0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Buffer1390cc0: from Buffer1390cc0.h, labelled there
// Lock13052c0, SharedLockGuard13052c0: from FreeFunction_13052c0.h, labelled there
// Param1393c30, Arg1393c30, Sink1393c30, Struct1393c30, Call1421990, Function1393c30, unk08, unk28, unk38, ptr, flag, unk00, unk78, lock80, a_this, a_arg: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "Buffer1390cc0.h"
#include "FreeFunction_13052c0.h"

// Parameter object carrying two Buffer1390cc0 subobjects destroyed on unwind and exit.
struct Param1393c30
{
    std::uint64_t unk00;        // 00
    Buffer1390cc0 unk08;        // 08
    std::uint8_t  unk28[0x10];  // 28
    Buffer1390cc0 unk38;        // 38
};

// Argument pair passed to 0x1421990.
struct Arg1393c30
{
    Param1393c30* ptr;   // 00
    std::uint64_t flag;  // 08
};

// Target object invoked at 0x1421990 when present.
class Sink1393c30
{
public:
    void Call1421990(Arg1393c30 a_arg);  // callee at 0x1421990
};

// Holds the optional sink and its shared lock.
struct Struct1393c30
{
    std::uint8_t unk00[0x78];  // 00
    Sink1393c30* unk78;        // 78
    Lock13052c0  lock80;       // 80
};

// Dispatches a temporary Param1393c30 argument to the sink under a shared lock.
void Function1393c30(Struct1393c30* a_this, Param1393c30 a_arg);  // compared: 0x1393c30
