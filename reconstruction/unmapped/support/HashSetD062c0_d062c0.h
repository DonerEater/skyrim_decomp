// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and bodies).
// Code origin: adapted from the CommonLibSSE-NG hash set (MIT), checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EntryD062c0, TableD062c0, HashSetD062c0, GetEntry: GUESS(low) STANDIN
// nextInChain, key, entryCount, sizeMask, table, FindIndexCore, Find: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GHashSetBase and its entry there
// Adapted bodies: FindIndexCore and Find, from GHashSetBase::FindIndexCore and GHashSetBase::Get, CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
#pragma once

#include <cstdint>

struct EntryD062c0
{
    std::int64_t nextInChain; // 0x00
    std::uint64_t key;        // 0x08
};

struct TableD062c0
{
    std::uint64_t entryCount; // 0x00, not read here
    std::uint64_t sizeMask;   // 0x08
};

struct HashSetD062c0
{
    TableD062c0* table; // 0x00

    // Returns the table entry at a_index immediately following the table header.
    EntryD062c0& GetEntry(std::uint64_t a_index) const
    {
        return reinterpret_cast<EntryD062c0*>(table + 1)[a_index];
    }

    // Walks the collision chain for a_key starting at a_hash, returning its index or -1 if absent.
    std::int64_t FindIndexCore(const std::uint64_t& a_key, std::uint64_t a_hash) const
    {
        const std::uint64_t mask = table->sizeMask;
        const std::uint64_t index = a_hash & mask;
        std::int64_t cur = static_cast<std::int64_t>(index);
        EntryD062c0* entry = &GetEntry(index);
        if (entry->nextInChain == -2) {
            return -1;
        }
        if ((((entry->key >> 6) ^ entry->key) & mask) != index) {
            return -1;
        }

        for (;;) {
            if ((((entry->key >> 6) ^ entry->key) & mask) == index && entry->key == a_key) {
                return cur;
            }
            cur = entry->nextInChain;
            if (cur == -1) {
                return -1;
            }
            entry = &GetEntry(static_cast<std::uint64_t>(cur));
        }
    }

    std::uint64_t* Find(const std::uint64_t& a_key) const;
};
