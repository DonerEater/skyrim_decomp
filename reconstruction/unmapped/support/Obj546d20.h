// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj546d20, Function546d20, unk00, array58, g_host32045f0: GUESS(low)
// SmallArray_152970, QueueHost_152970: from FreeFunction_152970.h, labelled there
#pragma once

#include "FreeFunction_152970.h"

// The merged Object32045f0_bc5100.h has another view of this object.
extern QueueHost_152970* g_host32045f0;  // data at 0x32045f0

class Obj546d20
{
public:
    void Function546d20();  // compared: 0x546d20

    std::uint64_t      unk00[11];  // 00
    SmallArray_152970  array58;    // 58
};
static_assert(offsetof(Obj546d20, array58) == 0x58, "Obj546d20::array58 offset");
