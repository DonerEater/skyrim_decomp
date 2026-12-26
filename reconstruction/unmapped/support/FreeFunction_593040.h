// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FreeFunction_593040, Function593040, Request593040, Request593040::kind, Request593040::unk00, Request593040::unk1C, Request593040::unk38, Part593040, Part593040::Function586cf0, Part593040::Function586f30: GUESS(low)
// Kind593040, kKind00, kKind24, kKind2B, kKind2C, kKind2D, kKind41, kKind43, kKind55, kKind6F, kKind70, kKind87, kKind91, kKindAC, a_request, handled: GUESS(low); only the values are known
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

// The values of the object's kind that the function tells apart.
enum class Kind593040 : std::int32_t
{
    kKind00 = 0x00,
    kKind24 = 0x24,
    kKind2B = 0x2B,
    kKind2C = 0x2C,
    kKind2D = 0x2D,
    kKind41 = 0x41,
    kKind43 = 0x43,
    kKind55 = 0x55,
    kKind6F = 0x6F,
    kKind70 = 0x70,
    kKind87 = 0x87,
    kKind91 = 0x91,
    kKindAC = 0xAC,
};

// A member of the object that the function hands on; its contents are not known.
struct Part593040
{
    void Function586cf0();  // callee at 0x586cf0
    void Function586f30();  // callee at 0x586f30
};

// The object the shared pointer holds; only the two members used here are known.
struct Request593040
{
    std::uint8_t unk00[0x18];  // 00
    Kind593040   kind;         // 18
    std::uint8_t unk1C[0x1C];  // 1C
    Part593040   unk38;        // 38
};
static_assert(offsetof(Request593040, unk38) == 0x38, "offset of the handed-on member");

// Reports whether the object's kind is one of a fixed set, and hands on a member of an object of the first kind.
bool Function593040(void*, std::shared_ptr<Request593040> a_request);  // compared: 0x593040
