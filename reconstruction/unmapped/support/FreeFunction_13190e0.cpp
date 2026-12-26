// Source exposure: mixed (the pinned image listing; type names in the pinned image, through UniquePtr.h).
// Code origin: written from the pinned image listing after 0x1319500 (unmapped/support/Owner1319500_1319500 of open pull request 4082, commit 94f73a4b0a, same contributor, CC0-1.0), which makes the same object and returns it without an owner.
// SPDX-License-Identifier: CC0-1.0
// 0x13190e0 Function13190e0
// CI hash: 0x13190e0 ?Function13190e0@@YA?AV?$UniquePtr@UConditionalVirtualCall@@@bnet@@AEBV?$shared_ptr@UReferent13190e0@@@std@@PEAXAEBE11@Z
// Adapted bodies: Function13190e0, from Owner1319500::Function1319500 (unmapped/support/Owner1319500_1319500.cpp of open pull request 4082, commit 94f73a4b0a, same contributor, CC0-1.0)
#include "FreeFunction_13190e0.h"

namespace
{
    // Size in bytes of the object that is allocated.
    constexpr std::size_t kObjectSize = 0x170;
}

// Allocates memory for the object, has it constructed from a copy of the shared reference and the other values, and returns an owner that
// deletes it through ConditionalCallAt13193b0.
bnet::UniquePtr<ConditionalVirtualCall> Function13190e0(const std::shared_ptr<Referent13190e0>& a_ref, void* a_first, const std::uint8_t& a_second, void* a_third, void* a_fourth)
{
    void* memory = g_allocator3356368.acquire(kObjectSize);
    return bnet::UniquePtr<ConditionalVirtualCall>(
        static_cast<ConditionalVirtualCall*>(Callee13a47b0(memory, a_ref, a_first, a_second, a_third, a_fourth)), ConditionalCallAt13193b0);
}
