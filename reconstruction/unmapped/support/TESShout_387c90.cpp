// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x387c90 TESShout_387c90::InitItemImpl
// CI hash: 0x387c90 ?InitItemImpl@TESShout_387c90@@QEAAXXZ
#include "TESShout_387c90.h"

// guess: replaces the numbers of words and spells by the forms.
void TESShout_387c90::InitItemImpl()
{
    if (!IsInitialized()) {
        displayObject.Function1d8ff0(this);
        equipType.Function1d7240(this);
        for (std::uint32_t i = 0; i < 3; ++i) {
            variations[i].word.Resolve(this);
            variations[i].spell.Resolve(this);
        }
        Function1e60b0(true);
    }
}
