// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12c1750 RefCountObj12c1750::RefCountObj12c1750
// Adapted bodies: none.
#include "RefCountObj12c1750.h"

// Constructs the reference-counted control block and emplaces Payload12c1750 in its inline storage.
RefCountObj12c1750::RefCountObj12c1750(
    const std::function<void()>& a_callback,
    const std::uint32_t&         a_unk40,
    const std::uint64_t&         a_unk48,
    const char* const&           a_text)
    : RefCountBase12c1750()
{
    ::new (static_cast<void*>(&storage)) Payload12c1750(a_callback, a_unk40, a_unk48, a_text);
}
