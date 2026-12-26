// Source exposure: mixed (AutoMemContext.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x810250 Owner810250::Owner810250
// CI hash: 0x810250 ??0Owner810250@@QEAA@PEBDI@Z
// Adapted bodies: none
#include "Owner810250_810250.h"

namespace
{
    // guess: the allocation context for the list of flags.
    constexpr std::uint32_t kFlagContext = 0x74;
}

// Names the flag with the given bit and enters it in the list of flags.
Owner810250::Owner810250(const char* a_name, std::uint32_t a_bit) : name(a_name), flag(1u << a_bit)
{
    AutoMemContext context(kFlagContext);
    Owner810250*    self = this;
    Registry810250* registry = GetRegistry810fc0();
    std::uint32_t   key = flag;
    bool            replaced;
    registry->flags.Set8109f0(key, self, replaced);
}
