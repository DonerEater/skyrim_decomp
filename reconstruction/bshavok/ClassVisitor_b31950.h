// Source exposure: mixed (the pinned image listing; through hkClass_af18b0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kTypeStruct, ClassVisitor, Visit: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkClass_af18b0.h"

constexpr std::uint8_t kTypeStruct = 0x19;
struct ClassVisitor
{
    static std::int32_t Visit(const hkClass* a_class, const hkClassMember* a_member, std::int32_t a_index, void* a_object);
};
