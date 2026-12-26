// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// hkaMirroredSkeleton: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the owner that CrashLogger gives this address, partial view with only the member used here
// hkaMirroredSkeleton::Functionbfc690, unk00, unk30, a_index, a_value: GUESS(low); probably the setter that belongs to the getBoneInvariant CrashLogger lists at 0xbfc670, which returns the address of the same element
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4_b06940.h"

class hkaMirroredSkeleton
{
public:
    void Functionbfc690(std::int32_t a_index, const hkVector4& a_value);  // compared: 0xbfc690

    std::uint64_t unk00[6];  // 00
    hkVector4*    unk30;     // 30
};
static_assert(offsetof(hkaMirroredSkeleton, unk30) == 0x30, "unk30 offset");
