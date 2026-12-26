// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkTrackerTypeTreeParser_ab9aa0::ParseType, hkTrackerTypeTreeParser_ab9aa0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// ParseType, ParseNewType, hkTrackerTypeTreeCache_ab9aa0, GetTypeExpressionTree, SetTypeExpressionTree, hkSubString_ab9aa0, hkBool_ab9aa0, hkTrackerTypeTreeNode_ab9aa0, a_typeName, a_cache, a_name, a_out, a_node, a_text, start, end, value: GUESS(low); a cached parse of one type name
// hkString, Functionaa5a90: GUESS(low); the string length helper declared in hkString_aa5a90.h
#pragma once

#include "hkString_aa5a90.h"

struct hkTrackerTypeTreeNode_ab9aa0;

// A boolean returned as a one byte class.
class hkBool_ab9aa0 {
public:
    hkBool_ab9aa0(bool a_value) : value(a_value) {}
    operator bool() const { return value != 0; }

    char value;  // 00
};

struct hkSubString_ab9aa0 {
    const char* start;  // 00
    const char* end;    // 08
};

// Partial view of hkTrackerTypeTreeCache: the parsed type lookup. No data members: partial view of the cache.
class hkTrackerTypeTreeCache_ab9aa0 {
public:
    hkBool_ab9aa0 GetTypeExpressionTree(const char* a_name, const hkTrackerTypeTreeNode_ab9aa0** a_out) const;  // callee at 0xabe0a0
    void SetTypeExpressionTree(const char* a_name, const hkTrackerTypeTreeNode_ab9aa0* a_node);                 // callee at 0xabe150
};

// Turns a type name into a tree of nodes.
class hkTrackerTypeTreeParser_ab9aa0 {
public:
    static const hkTrackerTypeTreeNode_ab9aa0* ParseType(const char* a_typeName, hkTrackerTypeTreeCache_ab9aa0& a_cache);             // compared: 0xab9aa0
    static const hkTrackerTypeTreeNode_ab9aa0* ParseNewType(const hkSubString_ab9aa0& a_text, hkTrackerTypeTreeCache_ab9aa0& a_cache);  // callee at 0xab9c00
};
