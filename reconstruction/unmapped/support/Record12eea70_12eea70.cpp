// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12eea70 Record12eea70::Record12eea70
// CI hash: 0x12eea70 ??0Record12eea70@@QEAA@$$QEAU0@@Z
// Adapted bodies: none
#include "Record12eea70_12eea70.h"
#include <utility>

// Move-constructs Record12eea70 from other, transferring both string members.
Record12eea70::Record12eea70(Record12eea70&& other) noexcept
    : field00(other.field00)
    , field04(other.field04)
    , first(std::move(other.first))
    , second(std::move(other.second))
{
}
