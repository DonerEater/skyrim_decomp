// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Prepare1348180, Session12fe9b0, Function12fe9b0, unk0000, postTime: GUESS(low) STANDIN; original names are unknown
#pragma once

#include "Session12fb530_12fb530.h"

void Prepare1348180();  // callee at 0x1348180

class Session12fe9b0
{
public:
    // Prepares, posts the message and remembers when.
    void Function12fe9b0();  // compared: 0x12fe9b0

    std::uint64_t unk0000[0x1B43];  // 0000
    std::int64_t  postTime;         // DA18
};
static_assert(offsetof(Session12fe9b0, postTime) == 0xDA18, "Session12fe9b0::postTime offset");
