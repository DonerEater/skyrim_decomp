// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PooledText14a44e0, NamedPart14a44e0, NamedObject14a44e0: GUESS(low) STANDIN
// a_other, data, GetEmptyString_17eed0, GetName, a_owner, a_name, HasName, unk00, unk08, unk10, kKindMask, kNamedKind, owner, part, unk30, kind, result, empty: GUESS(low)
#pragma once

#include <cstdint>

// A pooled text.
class PooledText14a44e0
{
public:
    PooledText14a44e0(const PooledText14a44e0& a_other);             // callee at 0xeb1040
    ~PooledText14a44e0();                                        // called at exit
    PooledText14a44e0& operator=(const PooledText14a44e0& a_other);  // callee at 0xeb11e0

    const char* data;  // 00
};

const PooledText14a44e0& GetEmptyString_17eed0();  // callee at 0x17eed0

class NamedPart14a44e0
{
public:
    bool GetName(void* a_owner, PooledText14a44e0& a_name);  // callee at 0x14aaa10
    bool HasName(void* a_owner);                         // callee at 0x14aab30

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

class NamedObject14a44e0
{
public:
    static constexpr std::uint8_t kKindMask = 3;
    static constexpr std::uint8_t kNamedKind = 3;

    bool GetName(PooledText14a44e0& a_name);  // compared: 0x14a44e0

    std::uint64_t    unk00[2];  // 00
    void*            owner;     // 10
    NamedPart14a44e0 part;      // 18
    std::uint16_t    unk30;     // 30
    std::uint8_t     kind;      // 32
};
