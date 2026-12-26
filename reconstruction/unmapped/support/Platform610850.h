// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Platform610850, PlatformKind610850, kKind3, kKind6, kind, unk00, Function1257f70, g_platform31e0138: GUESS(low) STANDIN; that these are the online services is a guess; Platform610850 is a view of Platform31e0138 in unmapped/support/FreeFunction_6003c0.h, which has neither the kind nor this function; the kinds are not identified
#pragma once

#include <cstddef>
#include <cstdint>

enum PlatformKind610850 : std::uint32_t
{
    kKind3 = 3,
    kKind6 = 6
};

// Probably the online services. FreeFunction_6003c0.h has the same class as Platform31e0138, with other members.
class Platform610850
{
public:
    void Function1257f70(std::uint64_t a_id);  // callee at 0x1257f70

    std::uint64_t      unk00[2];  // 00
    PlatformKind610850 kind;      // 10
};
static_assert(offsetof(Platform610850, kind) == 0x10, "kind offset");

extern Platform610850* g_platform31e0138;  // data at 0x31e0138
