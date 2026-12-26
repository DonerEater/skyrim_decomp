// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12d30d0 Operation12d30d0::Function12d30d0
// CI hash: 0x12d30d0 ?Function12d30d0@Operation12d30d0@@QEAAX$$QEAUResponse12d30d0@@@Z
// Adapted bodies: none.
#include "Operation12d30d0_12d30d0.h"
#include <utility>

// Takes the response over and tells the owner about its result.
void Operation12d30d0::Function12d30d0(Response12d30d0&& a_response)
{
    const std::uint32_t result = ReadResult(std::move(a_response));
    Finish12d3900(owner->unk18, result, owner);
}
