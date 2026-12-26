// Source exposure: mixed (the pinned image listing; through hkBool.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkClass, hkClassMember, GetStructClass, GetNumElements, unk00, type, HasParent, CheckMember, GetNumMembers, GetMember: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"

class hkClass;
class hkClassMember
{
public:
    const hkClass* GetStructClass() const;  // callee at 0xab1040
    std::int32_t   GetNumElements() const;  // callee at 0xb31bf0

    std::uint8_t unk00[0x18];  // 00
    std::uint8_t type;         // 18
};
class hkClass
{
public:
    hkBool               HasParent(const hkClass* a_other) const;                  // callee at 0xab1720
    std::int32_t         CheckMember(std::int32_t a_index, void* a_object) const;  // callee at 0xab1d80
    std::int32_t         GetNumMembers() const;                                    // callee at 0xab1b50
    const hkClassMember* GetMember(std::int32_t a_index) const;                    // callee at 0xab19d0
};
