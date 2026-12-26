// Source exposure: mixed (community headers, by way of GHashSetBase_d559e0.h; this project's unit for 0xd55680; the pinned image listing).
// Code origin: the compared body is the adapted one of GHashSetBase_d559e0.h; the types of the keys and values are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: the instantiated member of GHashSetBase_d559e0.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h (MIT); that header lists the lines
// 0xe00b00 Tablee00b00::SetRawCapacity
// CI hash: 0xe00b00 ?SetRawCapacity@?$GHashSetBase_d559e0@VPointere00b00@@UHashe00b00@@U?$AutoHashAllocator_d559e0@$0BEE@@@V?$GHashsetCachedEntry_d559e0@VPointere00b00@@UHashe00b00@@@@@@QEAAXPEAX_K@Z
#include "Hashe00b00.h"

// guess: a set of counted objects grows.
template void Tablee00b00::SetRawCapacity(void* a_memAddr, UPInt a_newSize);
