// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x2967b0 Owner2967b0::GetGroup
// Adapted bodies: none.
// CI hash: 0x2967b0 ?GetGroup@Owner2967b0@@QEAAPEA_KI@Z
#include "Owner2967b0_2967b0.h"

// Each of the kinds Kind28, Kind40 to Kind43 and Kind47 that the switch lists has a member of its own, which is
// returned; a kind without one gives null. That these are groups of a kind is a guess from the code.
std::uint64_t* Owner2967b0::GetGroup(std::uint32_t a_kind)
{
    std::uint64_t* result = nullptr;
    switch (a_kind) {
    case Kind42:
        result = unkC0;
        break;
    case Kind41:
        result = unk80;
        break;
    case Kind43:
        result = unk140;
        break;
    case Kind28:
        result = unk100;
        break;
    case Kind40:
        result = unk1C0;
        break;
    case Kind47:
        result = unk200;
        break;
    }
    return result;
}
