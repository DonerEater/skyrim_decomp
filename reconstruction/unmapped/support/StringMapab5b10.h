// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StringMapab5b10, StringMapab5b10::Insert, StringMapab5b10::Resize, StringMapab5b10::HashText, Element, kEmptyHash, kHashMask, Value, CompareTextaa58f0: GUESS(low) STANDIN
// NamedRecordabf570, NamedRecordabf570::name: GUESS(low) STANDIN
// m_elem, m_numElems, m_hashMod: CRASHLOGGER_PDB(59818@2026.10.24); there members of hkMapBase
// hash, key, value: GUESS(low)
// StringMapab5b10::FindSlot, a_text, a_key, a_value, a_slot, a_hash, a_capacity, a_lhs, a_rhs, slot, i: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Compares two texts; zero means that they are equal.
std::int32_t CompareTextaa58f0(const char* a_lhs, const char* a_rhs);  // callee at 0xaa58f0

// A record that is stored under its own name.
struct NamedRecordabf570
{
    const char* name;  // 00
};

// An open-addressed hash map from a text to a value. The map keeps the address of the text, not a copy.
template <class Value>
class StringMapab5b10
{
public:
    struct Element
    {
        std::uint64_t hash;   // 00, the hash of the text, or kEmptyHash in an unused slot
        const char*   key;    // 08
        Value         value;  // 10
    };
    static_assert(sizeof(Element) == 0x18, "slot size");

    static constexpr std::uint64_t kEmptyHash = static_cast<std::uint64_t>(-1);
    // The top bit is dropped, so the hash of a text is never kEmptyHash.
    static constexpr std::uint64_t kHashMask = 0x7FFFFFFFFFFFFFFFu;

    void Insert(const char* a_key, Value a_value);
    void Resize(std::int32_t a_capacity);

    Element*     m_elem;      // 00
    std::int32_t m_numElems;  // 08
    std::int32_t m_hashMod;   // 0C, one less than the number of slots

private:
    static std::uint64_t HashText(const char* a_text)
    {
        std::uint64_t hash = 0;
        for (std::int32_t i = 0; a_text[i] != 0; ++i)
        {
            hash = hash * 31 + a_text[i];
        }
        return hash & kHashMask;
    }

    // Moves a_slot on to the slot of the text. When the map does not hold the text, it ends at the unused slot where the text belongs.
    bool FindSlot(const char* a_key, std::uint64_t a_hash, std::int64_t& a_slot) const
    {
        while (m_elem[a_slot].hash != kEmptyHash)
        {
            if (m_elem[a_slot].hash == a_hash && CompareTextaa58f0(a_key, m_elem[a_slot].key) == 0)
            {
                return true;
            }
            a_slot = (a_slot + 1) & m_hashMod;
        }
        return false;
    }
};

// Stores the value of a text and replaces the one it had before. The slots are doubled when half of them are used.
template <class Value>
void StringMapab5b10<Value>::Insert(const char* a_key, Value a_value)
{
    const std::uint64_t hash = HashText(a_key);
    if (m_numElems * 2 > m_hashMod)
    {
        Resize(m_hashMod * 2 + 2);
    }

    std::int64_t slot = m_hashMod & hash;
    if (!FindSlot(a_key, hash, slot))
    {
        ++m_numElems;
    }
    m_elem[slot].hash = hash;
    m_elem[slot].key = a_key;
    m_elem[slot].value = a_value;
}

template <>
void StringMapab5b10<std::uint64_t>::Resize(std::int32_t a_capacity);  // callee at 0xab5f10
template <>
void StringMapab5b10<const NamedRecordabf570*>::Resize(std::int32_t a_capacity);  // callee at 0xabf970
