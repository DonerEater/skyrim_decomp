// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerdfebb0, String_dfebb0, GetName, HasName, name, flags, data, unk00, unk10, emptyName, kNameFlag: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>

// The text class of the interface library.
class String_dfebb0
{
public:
    String_dfebb0();   // callee at 0xcfc9d0
    ~String_dfebb0();  // the cleanup of the static object calls it

    void* data;  // 00
};

class Ownerdfebb0
{
public:
    // Tells which of the values below are set.
    static constexpr std::uint32_t kNameFlag = 2;

    const String_dfebb0& GetName() const;  // compared: 0xdfebb0

    bool HasName() const { return (flags >> kNameFlag) & 1; }

    void*         unk00;        // 00
    String_dfebb0 name;         // 08
    std::uint8_t  unk10[0x32];  // 10
    std::uint16_t flags;        // 42
};
static_assert(offsetof(Ownerdfebb0, name) == 0x08, "Ownerdfebb0::name offset");
static_assert(offsetof(Ownerdfebb0, flags) == 0x42, "Ownerdfebb0::flags offset");
