// Source exposure: mixed (sibling decompilation code through ByExternalId13c0d20.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original; explicit instantiation of a template from the compiler's standard headers over the element type below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13c0d20 std::_Med3_unchecked
// CI hash: 0x13c0d20 ??$_Med3_unchecked@PEAUExternalIdAccountInfo@bnet@@UByExternalId13c0d20@@@std@@YAXPEAUExternalIdAccountInfo@bnet@@00UByExternalId13c0d20@@@Z
// Adapted bodies: none
// _Med3_unchecked: CRASHLOGGER_PDB(59818@2026.10.24); std::_Med3 there, the same step under the name it has in other versions of the headers
#include "ByExternalId13c0d20.h"

#include "../unmapped/support/FreeFunction_128ec10.h"

// Compares the two texts character by character.
inline bool ByExternalId13c0d20::operator()(const bnet::ExternalIdAccountInfo& a_left, const bnet::ExternalIdAccountInfo& a_right) const
{
    return CompareText128ec10(a_left.externalId.CStr(), a_right.externalId.CStr()) < 0;
}

// guess: the standard library step this program instantiates for the element type above.
template void std::_Med3_unchecked<bnet::ExternalIdAccountInfo*, ByExternalId13c0d20>(
    bnet::ExternalIdAccountInfo*, bnet::ExternalIdAccountInfo*, bnet::ExternalIdAccountInfo*, ByExternalId13c0d20);
