// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names; through hkSubString.h, sibling symbol-file names).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkTrackerTypeTreeNode_abb5f0::isNamedType.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xabb5f0 hkTrackerTypeTreeNode_abb5f0::isNamedType
// CI hash: 0xabb5f0 ?isNamedType@hkTrackerTypeTreeNode_abb5f0@@QEBA?AUhkBool@@PEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_9_o2.cpp:1415
// Adapted bodies: hkTrackerTypeTreeNode_abb5f0::isNamedType.
#include "hkTrackerTypeTreeNode_abb5f0.h"

// Returns whether the node is a named type with the name given.
hkBool hkTrackerTypeTreeNode_abb5f0::isNamedType(const char* a_name) const
{
    return isNamedType() && m_name == a_name;
}
