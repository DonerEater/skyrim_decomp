// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe48710 Dispatcher_e48710::Functione48710
#include "Dispatcher_e48710.h"

// Dispatches argA and argB to context with optional entry metadata and calls Notify(6).
void Dispatcher_e48710::Functione48710(std::uint64_t argA, std::uint64_t argB)
{
    std::size_t count = GetCount_e40800(context);
    std::uint64_t metaA;
    std::uint64_t metaB;
    if (count != 0 && LookupEntry_e41ca0(context, &metaA, &metaB, count - 1))
    {
        DispatchFull_e3c400(context, argA, argB, (flags & 0x08u) == 0, metaA, metaB);
    }
    else
    {
        DispatchShort_e3c3e0(context, argA, argB, (flags & 0x08u) == 0);
    }
    Notify(6u);
}
