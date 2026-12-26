// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: explicit instantiation of the hash in GHashSetBase.h for one more sixteen-byte key.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xde78e0 GFixedSizeHash<Key_de78e0>::operator()
// CI hash: 0xde78e0 ??R?$GFixedSizeHash@UKey_de78e0@@@@QEBA_KAEBUKey_de78e0@@@Z
// Adapted bodies: GFixedSizeHash::operator() and SDBM_Hash, through GHashSetBase.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GFixedSizeHash.h:10 and :20 (MIT).
// GFixedSizeHash, SDBM_Hash: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UPInt: from GArrayDataBase_e5f480.h, labelled there
// Key_de78e0, unk00, unk08: STANDIN GUESS(low)
#include "Key_de78e0.h"

// The same hash as for the other keys of this size.
template UPInt GFixedSizeHash<Key_de78e0>::operator()(const Key_de78e0&) const;
