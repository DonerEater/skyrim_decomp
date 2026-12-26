// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the layout agrees with the matched 0x1540ef0 (reconstruction/unmapped/support/Obj1540ef0.h), which stores kind 2.
// SPDX-License-Identifier: CC0-1.0
// RequestOwner, SetKindOne, unk00, unk20, unk28, unk38, unk3C, unk40, kind, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

class RequestOwner
{
public:
    void SetKindOne(std::uint32_t a_arg1, std::uint32_t a_arg2, std::uint64_t a_arg3);  // compared: 0x1540f50

    std::uint64_t unk00[4];  // 00
    std::uint64_t unk20;     // 20
    std::uint64_t unk28[2];  // 28
    std::uint32_t unk38;     // 38
    std::uint32_t unk3C;     // 3C
    std::uint64_t unk40[4];  // 40
    std::uint32_t kind;      // 60
};
static_assert(offsetof(RequestOwner, unk38) == 0x38, "RequestOwner unk38 offset");
static_assert(offsetof(RequestOwner, kind) == 0x60, "RequestOwner kind offset");
