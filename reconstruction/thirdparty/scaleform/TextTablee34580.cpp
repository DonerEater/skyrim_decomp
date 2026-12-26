// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: instantiation of the adapted lookup in SearchableSetd7ae60.h with the types of the unit's header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe34580 TextTablee34580::FindIndex
// CI hash: 0xe34580 ?FindIndex@TextTablee34580@@QEAA_JAEBUKeye34580@@@Z
// Adapted bodies: SearchableSetd7ae60::FindIndexAlt and FindIndexCore from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:483 and :493 (GHashSetBase::FindIndexAlt and FindIndexCore, MIT); they stand in SearchableSetd7ae60.h.
#include "TextTablee34580.h"

// Looks a key up by its stored hash, its number and its text.
SPInt TextTablee34580::FindIndex(const Keye34580& a_key)
{
    return hash.FindIndexAlt(a_key);
}
