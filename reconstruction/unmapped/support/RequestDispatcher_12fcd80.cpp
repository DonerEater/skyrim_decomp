// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12fcd80 RequestDispatcher::Send
// CI hash: 0x12fcd80 ?Send@RequestDispatcher@@QEBAXAEBQEAX00AEBH@Z
// Adapted bodies: none
#include "RequestDispatcher_12fcd80.h"

// Passes copies of the arguments on to the handler.
void RequestDispatcher::Send(void* const& a_first, void* const& a_second, void* const& a_third, const std::int32_t& a_fourth) const
{
    Call(a_first, a_second, a_third, a_fourth);
}
