// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; pattern follows FreeFunction_1418040.cpp (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x14181a0 Function14181a0
// Adapted bodies: none.
#include "FreeFunction_14181a0.h"

// Allocates a shared item, stores a weak reference to it, boxes ownership via the global hook, and returns the handle bundle.
Result_14181a0 Function14181a0(
    std::shared_ptr<Dep_1417890> a_owner,
    Counter_1417890* const&      a_counter,
    std::uint16_t                a_first,
    std::uint16_t                a_second,
    std::weak_ptr<Item_1417890>& a_outWeak)
{
    Result_14181a0 result;
    Alloc_1417890<Item_1417890> alloc;
    std::shared_ptr<Item_1417890> item = std::allocate_shared<Item_1417890>(alloc, a_owner, a_counter, a_first, a_second);
    a_outWeak = item;
    result.handle = OwnedHandle_14181a0(std::move(item));
    return result;
}
