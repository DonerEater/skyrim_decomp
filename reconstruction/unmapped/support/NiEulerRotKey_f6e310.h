// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; declarations of gamebryo/nianimation/NiAnimationKey.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// eul0, eul1, i, ui, equal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// NiEulerRotKey_f6e310, NiFloatKey_f6e310: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// KeyType, EqualFunction, m_uiNumKeys, m_eType, m_ucSizes, m_apkKeys, Equal, key0, key1, size: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// index, bytes: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// NiAnimationKey_f6e310: GUESS(low) STANDIN; partial view of NiAnimationKey (gamebryo/nianimation/NiAnimationKey.h), which lacks Equal; NiEulerRotKey and NiFloatKey likewise
// GetKeyAt, g_table_331e3a0, unk00, unk04, unk2F: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of NiAnimationKey; the unknown member only keeps the offsets.
struct NiAnimationKey_f6e310
{
    // Key kinds; no value is used by name here.
    enum KeyType : std::int32_t
    {
    };
    typedef bool (*EqualFunction)(const NiAnimationKey_f6e310& key0, const NiAnimationKey_f6e310& key1);

    std::uint32_t unk00;  // 00
};

// Partial view of NiFloatKey.
struct NiFloatKey_f6e310 : public NiAnimationKey_f6e310
{
    // Returns the key at an index of an array whose elements are size bytes long.
    const NiFloatKey_f6e310& GetKeyAt(std::uint32_t index, std::uint8_t size) const
    {
        const char* bytes = reinterpret_cast<const char*>(this);
        return *reinterpret_cast<const NiFloatKey_f6e310*>(bytes + index * size);
    }
};

// Partial view of NiEulerRotKey; the unknown members only keep the offsets.
struct NiEulerRotKey_f6e310 : public NiAnimationKey_f6e310
{
    // Returns false as soon as one of the three angle tracks differs in key count, key type or key size, or one of its keys
    // differs under the comparison for its type; returns true otherwise.
    static bool Equal(const NiAnimationKey_f6e310& key0, const NiAnimationKey_f6e310& key1);

    std::uint32_t      unk04[4];        // 04
    std::uint32_t      m_uiNumKeys[3];  // 14
    KeyType            m_eType[3];      // 20
    std::uint8_t       m_ucSizes[3];    // 2C
    std::uint8_t       unk2F;           // 2F
    NiFloatKey_f6e310* m_apkKeys[3];    // 30
};
static_assert(offsetof(NiEulerRotKey_f6e310, m_apkKeys) == 0x30, "m_apkKeys offset");

// guess: the comparison functions for float keys, indexed by key type.
extern NiAnimationKey_f6e310::EqualFunction g_table_331e3a0[];  // comparisons; address 0x331e3a0; not yet defined in this repository
