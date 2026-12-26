// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB name hints).
// Code origin: original reconstruction from the pinned image listing.
// hkSerializeMultiMap_c61ce0, removeByValue: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkSerializeMultiMap
// ChainElement_c61ce0, FindFirstIndex, RemoveAt, value, next, valueChain, a_key, a_value, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in chain element storing a pointer value and next element index.
struct ChainElement_c61ce0
{
    void*        value;  // 00
    std::int32_t next;   // 08
};
static_assert(sizeof(ChainElement_c61ce0) == 0x10, "ChainElement_c61ce0 size");
static_assert(offsetof(ChainElement_c61ce0, next) == 0x08, "next offset");

// Stand-in view of hkSerializeMultiMap for removing a single value from a key's chain.
class hkSerializeMultiMap_c61ce0
{
public:
    void         removeByValue(void* a_key, void* const& a_value);
    std::int32_t FindFirstIndex(void* a_key) const;
    void         RemoveAt(void* a_key, std::int32_t a_index);

    ChainElement_c61ce0* valueChain;  // 00
};
static_assert(offsetof(hkSerializeMultiMap_c61ce0, valueChain) == 0x00, "valueChain offset");
