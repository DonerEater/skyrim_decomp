// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RequestSettings1336dd0, Settings1281fb0, base, unk358, unk360, unk380, unk3A0, unk3A8: GUESS(low) STANDIN; what the members stand for is not known
// unk000: GUESS(low); named by offset, purpose unknown
// Optional1277fb0, Buffer1281dd0, Buffer13366c0: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Buffer1281dd0.h"
#include "Buffer13366c0.h"
#include "Optional1277fb0.h"

// The settings at the start; only the size and the destructor are used here.
class Settings1281fb0
{
public:
    ~Settings1281fb0();  // callee at 0x1281fb0

    std::uint64_t unk000[0x6B];  // 000
};
static_assert(sizeof(Settings1281fb0) == 0x358, "Settings1281fb0 size");

// Settings with two flags that may be absent and two lists.
class RequestSettings1336dd0
{
public:
    ~RequestSettings1336dd0();

    Settings1281fb0       base;       // 000
    Optional1277fb0<bool> unk358;     // 358
    Buffer1281dd0         unk360;     // 360
    std::uint64_t         unk380[4];  // 380
    Optional1277fb0<bool> unk3A0;     // 3A0
    Buffer13366c0         unk3A8;     // 3A8
};
static_assert(offsetof(RequestSettings1336dd0, unk3A8) == 0x3A8, "RequestSettings1336dd0::unk3A8 offset");
