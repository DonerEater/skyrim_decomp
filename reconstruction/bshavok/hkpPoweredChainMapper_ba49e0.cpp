// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names; a location in the FNV sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xba49e0 hkpPoweredChainMapper::~hkpPoweredChainMapper
// CI hash: 0xba49e0 ??1hkpPoweredChainMapper@@UEAA@XZ
// Adapted bodies: none.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/utilities/constraint/chain/hkppoweredchainmapper.cpp:495 resembles hkpPoweredChainMapper::~hkpPoweredChainMapper (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "hkpPoweredChainMapper_ba49e0.h"

// Gives back the references of the entries that have an object, and of all chains.
hkpPoweredChainMapper::~hkpPoweredChainMapper()
{
    for (int i = 0; i < unk10._size; ++i) {
        if (unk10[i].unk08) {
            unk10[i].unk08->removeReference();
        }
    }
    for (int i = 0; i < unk30._size; ++i) {
        unk30[i]->removeReference();
    }
}
