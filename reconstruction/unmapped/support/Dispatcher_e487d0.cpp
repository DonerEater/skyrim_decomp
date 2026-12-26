// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe487d0 Dispatcher_e487d0::Functione487d0
#include "Dispatcher_e487d0.h"

// Dispatches argA and argB to context with optional entry metadata and calls Notify(6).
void Dispatcher_e487d0::Functione487d0(std::uint64_t argA, std::uint64_t argB)
{
    std::size_t count = GetCount_e40800(context);
    std::uint64_t metaA;
    std::uint64_t metaB;
    if (count != 0 && LookupEntry_e41ca0(context, &metaA, &metaB, count - 1))
    {
        DispatchFull_e3c730(context, argA, argB, (flags & 0x08u) == 0, metaA, metaB);
    }
    else
    {
        DispatchShort_e3c710(context, argA, argB, (flags & 0x08u) == 0);
    }
    Notify(6u);
}
