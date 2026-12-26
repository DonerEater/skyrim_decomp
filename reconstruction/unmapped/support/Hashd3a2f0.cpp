// Source exposure: mixed (community headers, by way of GHashSetBase_d559e0.h; this project's unit for 0xd55680; the pinned image listing).
// Code origin: the compared body is the adapted one of GHashSetBase_d559e0.h; the types of the keys and values are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: the instantiated member of GHashSetBase_d559e0.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h (MIT); that header lists the lines
// 0xd3a2f0 Tabled3a2f0::SetRawCapacity
// CI hash: 0xd3a2f0 ?SetRawCapacity@?$GHashSetBase_d559e0@U?$GHashNode_d559e0@UKeyd3a2f0@@VValuesd3a2f0@@UHashd3a2f0@@@@UNodeHashF@1@U?$AutoHashAllocator_d559e0@$0BED@@@V?$GHashsetCachedEntry_d559e0@U?$GHashNode_d559e0@UKeyd3a2f0@@VValuesd3a2f0@@UHashd3a2f0@@@@UNodeHashF@1@@@@@QEAAXPEAX_K@Z
#include "Hashd3a2f0.h"

// guess: a map from small keys to arrays of values grows.
template void Tabled3a2f0::SetRawCapacity(void* a_memAddr, UPInt a_newSize);
