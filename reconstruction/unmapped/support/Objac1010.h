// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objac1010, Objac1010::Functionac1010, Objac1010::unk00, Objac1010::unk08, Objac1010::unk13: GUESS(low) STANDIN; the owner class is not known, only the two members that the function reads have a use
// Registryabe2d0, Registryabe2d0::Functionabe2d0, a_registry, a_kind, a_key, a_flag, kind, kKind00, kKind10, kKind12: GUESS(low) STANDIN; the callee is not identified, and the meaning of the numbers is not known
#pragma once

#include <cstddef>
#include <cstdint>

constexpr std::uint32_t kKind00 = 0x00;
constexpr std::uint32_t kKind10 = 0x10;
constexpr std::uint32_t kKind12 = 0x12;

// guess: keeps one entry for each key, with a kind number in it.
class Registryabe2d0
{
public:
    // guess: adds the key with this kind, or changes the kind of the entry that is there.
    void Functionabe2d0(std::uint32_t a_kind, const void* a_key, bool a_flag);  // callee at 0xabe2d0
};

// A partial view of the class that owns the function.
class Objac1010
{
public:
    // Enters its key in a registry, with a kind number that depends on the byte at 0x13.
    void Functionac1010(Registryabe2d0* a_registry) const;  // compared: 0xac1010

    const void*  unk00;      // 00
    std::uint8_t unk08[11];  // 08
    std::uint8_t unk13;      // 13
};
static_assert(offsetof(Objac1010, unk13) == 0x13, "Objac1010::unk13 offset");
