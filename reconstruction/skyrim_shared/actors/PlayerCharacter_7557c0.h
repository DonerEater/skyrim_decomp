// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// PlayerCharacter, Form7557c0, Entry7557c0, Table7557c0: GUESS(low) STANDIN
// PlayerCharacter::Function7557c0, PlayerCharacter::unknown00, PlayerCharacter::table, Form7557c0::unknown00, Form7557c0::formID, Entry7557c0::next, Entry7557c0::key, Entry7557c0::value, Table7557c0::Hash, Table7557c0::Equal, Table7557c0::GetAt, Table7557c0::unknown08, Table7557c0::buckets, Table7557c0::count, a_form, a_key, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Form7557c0
{
    std::uint8_t  unknown00[0x14];  // 00
    std::uint32_t formID;           // 14
};
static_assert(offsetof(Form7557c0, formID) == 0x14, "Form7557c0::formID offset");

struct Entry7557c0
{
    Entry7557c0*  next;   // 00
    std::uint32_t key;    // 08
    std::uint8_t  value;  // 0C
};
static_assert(offsetof(Entry7557c0, key) == 0x08, "Entry7557c0::key offset");
static_assert(offsetof(Entry7557c0, value) == 0x0C, "Entry7557c0::value offset");

struct Table7557c0
{
    virtual ~Table7557c0();                                          // 00
    virtual std::uint32_t Hash(std::uint32_t a_key) const;           // 08
    virtual bool Equal(std::uint32_t a_lhs, std::uint32_t a_rhs) const;  // 10

    bool GetAt(std::uint32_t a_key, std::uint8_t& a_value) const
    {
        std::uint32_t index = Hash(a_key);
        const Entry7557c0* entry = buckets[index];
        while (entry) {
            if (Equal(a_key, entry->key)) {
                a_value = entry->value;
                return true;
            }
            entry = entry->next;
        }
        return false;
    }

    std::uint64_t unknown08;  // 08
    Entry7557c0** buckets;    // 10
    std::uint32_t count;      // 18
};
static_assert(offsetof(Table7557c0, buckets) == 0x10, "Table7557c0::buckets offset");

class PlayerCharacter
{
public:
    std::uint8_t unknown00[0x618];  // 000
    Table7557c0  table;             // 618

    std::uint8_t Function7557c0(const Form7557c0* a_form) const;  // compared: 0x7557c0
};
static_assert(offsetof(PlayerCharacter, table) == 0x618, "PlayerCharacter::table offset");
