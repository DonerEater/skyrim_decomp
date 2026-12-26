// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h; Queues pattern from unmapped/support/FreeFunction_12f11d0.h).
// Code origin: adapted from QueuesHandle12f11d0 in unmapped/support/FreeFunction_12f11d0.h; owner and response classes written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13dd820 Owner_13dd820::Function13dd820
// Adapted bodies: QueuesHandle_13dd820::Add and ResponseHolder_13dd820 from unmapped/support/FreeFunction_12f11d0.h.
#include "Owner_13dd820.h"

// Subtracts a_amount from remaining if sufficient, otherwise marks unk161 once and queues an error response.
void Owner_13dd820::Function13dd820(std::uint64_t a_amount)
{
    if (remaining >= a_amount) {
        // intrinsic: remaining counter updated atomically across threads
        _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(&remaining), -static_cast<long long>(a_amount));
        return;
    }

    // intrinsic: flag updated atomically across threads
    if (!_InterlockedExchange8(&unk161, 1)) {
        ResponseHolder_13dd820 response = factory->MakeResponse(kStatus_13dd820);
        Slot05(kStatus_13dd820);
        QueuesHandle_13dd820(queues).Add(std::move(response));
    }
}
