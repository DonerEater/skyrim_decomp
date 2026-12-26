// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkMapBase_c67130::GetWithDefault, hkMapBase_c67130, GetWithDefault, hkDataObjectHandle_c67130: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Pair, object, type, key, value, elements, elementCount, hashMod, kHashFactor, Hash, IsValid, Equal, a_key, a_mod, a_key0, a_key1, a_default, i: GUESS(low); the lookup of one object handle by another
#pragma once

#include <cstdint>

// A reference to an object and to its type.
struct hkDataObjectHandle_c67130 {
    void* object;  // 00
    void* type;    // 08
};

// An open hash table from handle to handle.
class hkMapBase_c67130 {
public:
    static constexpr std::uint32_t kHashFactor = 2654435761u;  // Knuth's multiplicative hash

    struct Pair {
        hkDataObjectHandle_c67130 key;    // 00
        hkDataObjectHandle_c67130 value;  // 10
    };

    static std::uint32_t Hash(const hkDataObjectHandle_c67130& a_key, std::uint32_t a_mod)
    {
        return static_cast<std::uint32_t>(reinterpret_cast<std::uint64_t>(a_key.object) >> 4) * kHashFactor & a_mod;
    }
    static bool IsValid(const hkDataObjectHandle_c67130& a_key) { return a_key.object != reinterpret_cast<void*>(-1ll); }
    static int Equal(const hkDataObjectHandle_c67130& a_key0, const hkDataObjectHandle_c67130& a_key1)
    {
        return a_key0.object == a_key1.object && a_key0.type == a_key1.type;
    }

    hkDataObjectHandle_c67130 GetWithDefault(hkDataObjectHandle_c67130 a_key, hkDataObjectHandle_c67130 a_default) const;  // compared: 0xc67130

    Pair* elements;    // 00
    int elementCount;  // 08
    int hashMod;       // 0C
};
