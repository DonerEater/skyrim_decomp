// Source exposure: mixed (community declarations; symbol-map names through BSFixedString.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1e7bf0 Obj1e7bf0::Function1e7bf0
// CI hash: 0x1e7bf0 ?Function1e7bf0@Obj1e7bf0@@QEBA_NPEBDAEAPEAX@Z
// Adapted bodies: none
#include "Obj1e7bf0.h"

// Looks up a name; hands out the value stored for it and tells whether there is one.
bool Obj1e7bf0::Function1e7bf0(const char* a_name, void*& a_out) const
{
    const NameKey1e7bf0 key(a_name);
    std::uint32_t hash;
    HashKeyce25f0(&hash, key.value);
    return Get(key.value, hash, a_out);
}
