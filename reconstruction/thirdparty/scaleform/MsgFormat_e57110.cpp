// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142050000_2_o2.cpp:309
// 0xdbca00 MsgFormat::FormatText
// CI hash: 0xdbca00 ?FormatText@MsgFormat@@QEAAXAEBQEBD@Z
// 0xdf9ae0 MsgFormat::FormatNode
// CI hash: 0xdf9ae0 ?FormatNode@MsgFormat@@QEAAXAEB_K@Z
// 0xe57110 MsgFormat::FormatNumber
// CI hash: 0xe57110 ?FormatNumber@MsgFormat@@QEAAXAEB_J@Z
// Adapted bodies: all three follow the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "MsgFormat_e57110.h"

// Formats a text. The formatters live in the memory pool of the message until it is done.
void MsgFormat::FormatText(const char* const& a_value)
{
    while (NextFormatter())
    {
        Bind(new (MemPool) TextFormatterd70580(*this, a_value), true);
    }
    ++DataSize;
}

// Formats the text of a node, in the same way.
void MsgFormat::FormatNode(const std::uintptr_t& a_value)
{
    while (NextFormatter())
    {
        Bind(new (MemPool) NodeFormatterd70510(*this, a_value), true);
    }
    ++DataSize;
}

// Formats a number, in the same way.
void MsgFormat::FormatNumber(const std::int64_t& a_value)
{
    while (NextFormatter())
    {
        Bind(new (MemPool) NumberFormattere57110(*this, a_value), true);
    }
    ++DataSize;
}
