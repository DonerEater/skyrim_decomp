// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// KeyString_a690f0, Entry_a690f0, Table_a690f0, FindEntry_a690f0, Manager_a690f0, Functiona690f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

/// Non-trivial 32-byte key string with out-of-line copy construction and destruction.
struct KeyString_a690f0
{
    KeyString_a690f0(const KeyString_a690f0& other);
    ~KeyString_a690f0();

    std::uint8_t unk00[0x20];
};
static_assert(sizeof(KeyString_a690f0) == 0x20, "KeyString_a690f0 size");

/// Lookup entry holding a current flag at offset 0xA9 and a lock flag at offset 0xAA.
struct Entry_a690f0
{
    void SetFlag(bool value);

    std::uint8_t unk00[0xA9];
    bool flagA9;
    bool lockedAA;
};
static_assert(offsetof(Entry_a690f0, flagA9) == 0xA9, "Entry_a690f0::flagA9 offset");
static_assert(offsetof(Entry_a690f0, lockedAA) == 0xAA, "Entry_a690f0::lockedAA offset");

/// Opaque entry table stored inside Manager_a690f0.
struct Table_a690f0
{
    std::uint8_t unk00[0x18];
};
static_assert(sizeof(Table_a690f0) == 0x18, "Table_a690f0 size");

/// Looks up a key string in a Table_a690f0 and returns the matching entry or null.
extern Entry_a690f0* FindEntry_a690f0(KeyString_a690f0 key, Table_a690f0* table);

/// Manager holding primary and secondary lookup tables and a state-change notification hook.
struct Manager_a690f0
{
    void Notify();

    /// Looks up key in table10, updates its flag unless locked, notifies on success, or checks table28.
    std::uint32_t Functiona690f0(KeyString_a690f0 key, bool flag);  // compared: 0xa690f0

    std::uint8_t unk00[0x10];
    Table_a690f0 table10;
    Table_a690f0 table28;
};
static_assert(offsetof(Manager_a690f0, table10) == 0x10, "Manager_a690f0::table10 offset");
static_assert(offsetof(Manager_a690f0, table28) == 0x28, "Manager_a690f0::table28 offset");
