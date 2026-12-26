// Source exposure: mixed (community headers, by way of GHashSetBase_d559e0.h; this project's unit for 0xd55680; the pinned image listing).
// Code origin: the compared body is the adapted one of GHashSetBase_d559e0.h; the types of the keys and values are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: the instantiated member of GHashSetBase_d559e0.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h (MIT); that header lists the lines
// 0xe81ef0 Tablee81ef0::SetRawCapacity
// CI hash: 0xe81ef0 ?SetRawCapacity@?$GHashSetBase_d559e0@VKeye81ef0@@UHashe81ef0@@U?$GlobalHashAllocator_d559e0@$01@@V?$GHashsetCachedEntry_d559e0@VKeye81ef0@@UHashe81ef0@@@@@@QEAAXPEAX_K@Z
#include "Hashe81ef0.h"

// guess: a set grows.
template void Tablee81ef0::SetRawCapacity(void* a_memAddr, UPInt a_newSize);
