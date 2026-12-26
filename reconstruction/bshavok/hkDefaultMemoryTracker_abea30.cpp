// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkDefaultMemoryTracker_abea30::GetTypeDefinitions.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xabea30 hkDefaultMemoryTracker_abea30::GetTypeDefinitions
// CI hash: 0xabea30 ?GetTypeDefinitions@hkDefaultMemoryTracker_abea30@@UEAA_KPEAPEBUTypeDefinition_abea30@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ac0000_3_o2.cpp:1061
// Adapted bodies: hkDefaultMemoryTracker_abea30::GetTypeDefinitions.
// CrashLogger lists 0xabea30 as the same member; its name there only adds a namespace or a suffix.
#include "hkDefaultMemoryTracker_abea30.h"

// Writes every definition when there is somewhere to write to, and returns how many there are.
std::uint64_t hkDefaultMemoryTracker_abea30::GetTypeDefinitions(const TypeDefinition_abea30** a_definitions)
{
    if (a_definitions) {
        NamedTypeMap_abea30::Position position = nameTypeMap.GetFirst();
        for (; nameTypeMap.IsValid(position); position = nameTypeMap.GetNext(position)) {
            *a_definitions++ = nameTypeMap.GetValue(position);
        }
    }
    return nameTypeMap.GetSize();
}
