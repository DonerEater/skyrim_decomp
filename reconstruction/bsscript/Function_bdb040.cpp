// Source exposure: mixed (community headers; the pinned image listing); Function_148d7c0.h.
// Code origin: adapted from this project's reconstruction of 0x148d7c0 (reconstruction/bsscript/Function_148d7c0.cpp).
// Adapted bodies: Functionbdb040 and GetNewEntry from Function_148d7c0.
// SPDX-License-Identifier: CC0-1.0
// 0xbdb040 Function_bdb040::Functionbdb040
// CI hash: 0xbdb040 ?Functionbdb040@Function_bdb040@@QEAAXXZ
#include "Function_bdb040.h"

// Doubles the table and places every used entry again.
void Function_bdb040::Functionbdb040()
{
    const std::uint32_t oldCap = capacity;
    Entrybdb040* oldEntries = entries;
    const std::uint32_t newCap = oldCap != 0 ? (oldCap * 2) : 8u;

    Entrybdb040* newEntries = static_cast<Entrybdb040*>(
        allocator->Allocate(static_cast<std::size_t>(newCap) * sizeof(Entrybdb040), 8u));
    entries = newEntries;
    capacity = newCap;
    freeCount = newCap;
    lastFree = newCap;
    if (newEntries != nullptr) {
        Entrybdb040* p = newEntries;
        for (std::uint32_t i = newCap; i != 0; --i, ++p) {
            p->next = nullptr;
        }
    }

    if (oldEntries != nullptr) {
        Entrybdb040* cur = oldEntries;
        if (oldCap != 0) {
            std::uint32_t count = oldCap;
            do {
                --count;
                if (cur->next != nullptr) {
                    const Function_148d7c0::BSCRC32 keyHash(cur->key);
                    Entrybdb040* table = entries;
                    if (table != nullptr) {
                        Entrybdb040* slot = &table[keyHash.hashValue & (capacity - 1)];
                        if (slot->next == nullptr) {
                            *slot = *cur;
                            slot->next = sentinel;
                            --freeCount;
                        } else {
                            Entrybdb040* freeSlot = GetNewEntry(table);
                            const Function_148d7c0::BSCRC32 slotHash(slot->key);
                            Entrybdb040* other = &table[slotHash.hashValue & (capacity - 1)];
                            if (slot == other) {
                                memcpy_s(freeSlot, sizeof(Entrybdb040), cur, sizeof(Entrybdb040));
                                freeSlot->next = slot->next;
                                slot->next = freeSlot;
                            } else {
                                while (other->next != slot) {
                                    other = other->next;
                                }
                                memcpy_s(freeSlot, sizeof(Entrybdb040), slot, sizeof(Entrybdb040));
                                other->next = freeSlot;
                                *slot = *cur;
                                slot->next = sentinel;
                            }
                        }
                    }
                }
                ++cur;
            } while (count != 0);
        }
        allocator->Deallocate(oldEntries);
    }
}
