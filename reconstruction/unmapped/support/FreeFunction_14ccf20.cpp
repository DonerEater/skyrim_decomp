// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x14ccf20 Function14ccf20
// Adapted bodies: none
#include "FreeFunction_14ccf20.h"

// Removes the entry matching a_key from the scatter table, copies its value out, and compacts the chain.
bool Function14ccf20(
    Table_14ccf20*       a_self,
    const std::uint64_t& a_key,
    Value_14ccf20&       a_outValue)
{
    std::uint32_t hash;
    HashKey_ce25f0(hash, a_key);
    CopyOutFunctor_14ccf20 onRemove{ &a_outValue };
    return a_self->RemoveAt(a_self->entries, hash, a_key, onRemove);
}
