// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// GASStringObject, kLength, FindMember, value: GUESS(low)
#pragma once

#include "GASValue.h"

// The script object for a string.
class GASStringObject : public GASObject
{
public:
    // The place of "length" among the strings of the engine.
    static constexpr std::size_t kLength = 156;

    bool FindMember(GASStringContext* a_context, const GASString& a_name, GASValue* a_value) override;  // 0B, compared: 0xdb3670

    GASString value;  // 68
};
static_assert(sizeof(GASStringObject) == 0x70, "GASStringObject size");
