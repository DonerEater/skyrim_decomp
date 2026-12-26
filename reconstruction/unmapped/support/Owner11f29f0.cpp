// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x11f29f0 Owner11f29f0::Owner11f29f0
// CI hash: 0x11f29f0 ??0Owner11f29f0@@QEAA@IAEBUPointer11f29f0@@@Z
// 0x11f2a10 Owner11f29f0::Owner11f29f0
// CI hash: 0x11f2a10 ??0Owner11f29f0@@QEAA@AEBV0@@Z
#include "Owner11f29f0.h"

// Keeps the value and shares the object.
Owner11f29f0::Owner11f29f0(std::uint32_t a_value, const Pointer11f29f0& a_object) :
    unk00(a_value),
    unk08(a_object)
{
}

// Copies the value and shares the object.
Owner11f29f0::Owner11f29f0(const Owner11f29f0& a_other) :
    unk00(a_other.unk00),
    unk08(a_other.unk08)
{
}
