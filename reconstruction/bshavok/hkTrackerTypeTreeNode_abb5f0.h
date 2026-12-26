// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names; through hkSubString.h, sibling symbol-file names).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkTrackerTypeTreeNode_abb5f0::isNamedType, m_type, m_name, m_dimension, m_contains, m_next: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// hkTrackerTypeTreeNode_abb5f0, unknown04, unknown1C, a_name: GUESS(low); a node of the tree that describes a type
// hkBool, hkSubString: CRASHLOGGER_PDB(59818@2026.10.24); from the included headers
#pragma once

#include <cstdint>

#include "hkBool.h"
#include "hkSubString.h"

// A node of the tree that describes a type.
struct hkTrackerTypeTreeNode_abb5f0 {
    hkBool isNamedType() const;                    // callee at 0xabb5c0
    hkBool isNamedType(const char* a_name) const;  // compared: 0xabb5f0

    std::int32_t m_type;                             // 00
    std::int32_t unknown04;                          // 04
    hkSubString m_name;                              // 08
    std::int32_t m_dimension;                        // 18
    std::int32_t unknown1C;                          // 1C
    const hkTrackerTypeTreeNode_abb5f0* m_contains;  // 20
    const hkTrackerTypeTreeNode_abb5f0* m_next;      // 28
};
