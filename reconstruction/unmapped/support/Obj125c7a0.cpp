// Source exposure: mixed (the pinned image listing; bscore/MemoryManager.h, which draws on community headers and FO4 PDB names; unmapped/support/EmptyText1b58020.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x125c7a0 Obj125c7a0::operator=
// CI hash: 0x125c7a0 ??4Obj125c7a0@@QEAAAEAU0@$$QEAU0@@Z
// Adapted bodies: none
#include "Obj125c7a0.h"

#include <utility>

// Copies scalar and string fields from a_other and transfers ownership of ptr38.
Obj125c7a0& Obj125c7a0::operator=(Obj125c7a0&& a_other)
{
    if (this != &a_other) {
        unk00 = a_other.unk00;
        unk04 = a_other.unk04;
        str08 = a_other.str08;
        str18 = a_other.str18;
        str28 = a_other.str28;
        ptr38 = std::move(a_other.ptr38);
    }
    return *this;
}
