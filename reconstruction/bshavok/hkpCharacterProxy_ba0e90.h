// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkClass_b05680.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCharacterProxy, manifold, bodies, phantoms, listeners, hkpRigidBody, hkpPhantom, hkpCharacterProxyListener: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what this function needs is declared
// CalcContentStatistics, a_collector, a_class: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of hkReferencedObject's slot 02 and its parameters, as hkpCdBody_b3fce0.h declares them
// unk10, unk50, g_str_19faed0, g_str_19faee0, g_str_19faef0, Slot01: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpCharacterProxy (hkpEntityListener, hkpPhantomListener)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkClass_b05680.h"

// Texts of the game, referred to and not repeated here.
extern const char g_str_19faed0[];  // data at 0x19faed0
extern const char g_str_19faee0[];  // data at 0x19faee0
extern const char g_str_19faef0[];  // data at 0x19faef0

class hkpRigidBody;
class hkpPhantom;
class hkpCharacterProxyListener;

class hkpCharacterProxy : public hkReferencedObject
{
public:
    virtual void Slot01();  // 01, the base table's second slot; not used here
    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // 02

    std::uint8_t                        unk10[0x10];  // 10
    hkArray<hkpRootCdPoint>             manifold;     // 20
    hkArray<hkpRigidBody*>              bodies;       // 30
    hkArray<hkpPhantom*>                phantoms;     // 40
    std::uint8_t                        unk50[0x78];  // 50
    hkArray<hkpCharacterProxyListener*> listeners;    // C8
};
static_assert(offsetof(hkpCharacterProxy, listeners) == 0xC8, "hkpCharacterProxy listeners offset");
