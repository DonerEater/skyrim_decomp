// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13427c0 Derived_13427c0::Derived_13427c0
// Adapted bodies: none.
#include "Derived_13427c0.h"

namespace
{
    constexpr std::uint32_t kMode_13427c0 = 2;
}

// Constructs the base with mode 2, obtains member state from a_provider, and sets g_contentType_13427c0 when requested.
Derived_13427c0::Derived_13427c0(
    const char*       a_host,
    std::uint16_t     a_port,
    void*             a_arg4,
    void*             a_context,
    Provider_13427c0* a_provider,
    bool              a_flag,
    bool              a_setContentType) :
    Base_13427c0(kMode_13427c0, a_host, a_port, a_arg4, a_flag),
    member(a_provider->MakeMember()),
    context(a_context)
{
    if (a_setContentType) {
        SetContentType_13d4050(g_contentType_13427c0);
    }
}
