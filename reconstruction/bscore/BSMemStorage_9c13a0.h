// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// BSMemStorage_9c13a0, BSMemStorage_9c13a0::ReadName, BSMemStorage_9c13a0::ReadRaw_148aba0, a_out, read, copy, ok: STANDIN GUESS(low); the owner is not identified
// Name_9c13a0, Name_9c13a0::data, Name_9c13a0::operator=, NameCopy_9c13a0, a_rhs: STANDIN GUESS(low); a pooled string, built empty, assigned through 0xeb11e0 and released through 0xeb1100; the copy is built through 0xeb1040
#pragma once

#include <cstddef>
#include <cstdint>

class Name_9c13a0
{
public:
    Name_9c13a0() : data(nullptr) {}
    ~Name_9c13a0();                                    // callee: 0xeb1100
    Name_9c13a0& operator=(const Name_9c13a0& a_rhs);  // callee: 0xeb11e0

    const char* data;  // 00
};
static_assert(sizeof(Name_9c13a0) == 0x8, "Name_9c13a0 size");

// A second string type over the same storage, built as a copy of another string. It is a type of its own because the
// cleanup of the copy goes through another destructor (0x1c69f0), which forwards to the one of the first type.
class NameCopy_9c13a0 : public Name_9c13a0
{
public:
    explicit NameCopy_9c13a0(const Name_9c13a0& a_rhs);  // callee: 0xeb1040
};

class BSMemStorage_9c13a0
{
public:
    bool ReadName(Name_9c13a0& a_out);         // compared: 0x9c13a0
    bool ReadRaw_148aba0(Name_9c13a0& a_out);  // callee: 0x148aba0
};
