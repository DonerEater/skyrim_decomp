// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x137b4a0 Owner137b4a0::Function137b4a0
// Adapted bodies: Function137b4a0, from Owner13dd6b0::Function13dd6b0 (unmapped/support/FreeFunction_13dd6b0.cpp).
// kTimerMode, kTimerValue: GUESS(low)
#include "Owner137b4a0.h"

// Selects the second time stamp of the timer.
constexpr std::int32_t kTimerMode = 1;
// Kept by the timer scope; its meaning is not known.
constexpr std::uint64_t kTimerValue = 0x60;

// Notes the time in the timer, makes a shared record for this object, keeps a weak reference to it and returns it.
std::shared_ptr<Record137a430> Owner137b4a0::Function137b4a0(void* a_arg)
{
    TimerScope_137b590 scope(&timer1A8, kTimerMode, kTimerValue);
    Allocator137a430<Record137a430> alloc;
    void* third = field198;
    void* first = field180;
    OwnerDerived137a430* self = this;
    std::shared_ptr<Record137a430> result = std::allocate_shared<Record137a430>(alloc, self, first, a_arg, third);
    std::weak_ptr<Record137a430>(result).swap(weak150);
    return result;
}
