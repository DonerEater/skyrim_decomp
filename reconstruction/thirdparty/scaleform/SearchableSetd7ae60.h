// Source exposure: mixed (community headers through GHashSetBase.h; the pinned image listing).
// Code origin: adapted (the lookup) from the community header cited below and checked against the pinned image listing; the class around it is original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SearchableSetd7ae60: GUESS(low) STANDIN; the accepted GHashSetBase.h leaves the lookups out; GHash_de9b70.h and StringKeySet_d10d30.h have the same lookup in sets on other bases
// GHashSetBase::Get, GHashSetBase::FindIndexAlt, GHashSetBase::FindIndexCore: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); they are members of GHashSetBase there
// SearchableSetd7ae60::kNotFound, Set, EntryType, a_key, a_hashValue: GUESS(low)
// Adapted bodies: SearchableSetd7ae60::Get, FindIndexAlt and FindIndexCore from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:315, :483 and :493 (GHashSetBase::Get, FindIndexAlt and FindIndexCore, MIT); they stand in SearchableSetd7ae60.h.
#pragma once

#include "GHashSetBase.h"

// Adds the lookup by a key to one of the sets of GHashSetBase.h.
template <class Set, class EntryType, class HashF>
class SearchableSetd7ae60 : public Set
{
public:
    static constexpr SPInt kNotFound = -1;

    // Returns the stored value that equals a key, or null.
    template <class K>
    decltype(EntryType::value)* Get(const K& a_key)
    {
        const SPInt index = FindIndexAlt(a_key);
        if (index >= 0) {
            return &this->GetEntry(index).value;
        }
        return nullptr;
    }

    // Returns the place of a key, or -1 when the set does not hold it.
    template <class K>
    SPInt FindIndexAlt(const K& a_key)
    {
        if (!this->table) {
            return kNotFound;
        }
        return FindIndexCore(a_key, HashF()(a_key) & this->table->sizeMask);
    }

private:
    // Follows the chain that starts at the place a hash names.
    template <class K>
    SPInt FindIndexCore(const K& a_key, UPInt a_hashValue)
    {
        SPInt index = a_hashValue;
        EntryType* entry = &this->GetEntry(index);
        if (entry->IsEmpty() || entry->GetCachedHash(this->table->sizeMask) != a_hashValue) {
            return kNotFound;
        }
        for (;;) {
            if (entry->GetCachedHash(this->table->sizeMask) == a_hashValue && entry->value == a_key) {
                return index;
            }
            index = entry->nextInChain;
            if (index == kEndOfChain) {
                break;
            }
            entry = &this->GetEntry(index);
        }
        return kNotFound;
    }
};
