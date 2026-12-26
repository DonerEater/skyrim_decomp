// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and sibling sources through gamebryo/nimain/NiPointer.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
// Obj14f4300, ReleaseReferences, unk00, unk48, unk50: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"

class Obj14f4300
{
public:
    void ReleaseReferences();  // compared: 0x14f4300

    std::uint8_t unk00[0x48];      // 00
    NiPointer<NiRefObject> unk48;  // 48
    NiPointer<NiRefObject> unk50;  // 50
};
static_assert(offsetof(Obj14f4300, unk48) == 0x48, "unk48 offset");
