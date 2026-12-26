// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations labelled below).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the type name only, NG declares it opaque
// GASString::node, GASStringNode, GASStringNode::chars, GASStringNode::lowercase, GASStringNode::refCount, GASStringNode::unk14, GASStringNode::length, GASStringNode::ResolveLowercase, NameMatches, a_name, a_builtin, a_caseSensitive: GUESS(low) STANDIN; how the AS2 name compares read the string, not an identified layout
#pragma once

#include <cstdint>

// One interned string; its lower-case twin is looked up on first use.
struct GASStringNode
{
    void ResolveLowercase();  // callee at 0xd0aa20, declared only

    const char* chars;  // 00  the string's bytes
    GASStringNode* lowercase;  // 08
    std::uint32_t refCount;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t length;  // 18  byte count of chars
};

struct GASString
{
    GASStringNode* node;  // 00
};

// Whether a_name is the built-in name a_builtin: the same interned string when names are case sensitive,
// otherwise the same lower-case twin.
inline bool NameMatches(const GASString& a_name, const GASString& a_builtin, bool a_caseSensitive)
{
    if (a_caseSensitive) {
        return a_builtin.node == a_name.node;
    }
    if (a_name.node->lowercase == nullptr) {
        a_name.node->ResolveLowercase();
    }
    return a_builtin.node->lowercase == a_name.node->lowercase;
}
