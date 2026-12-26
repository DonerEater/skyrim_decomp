// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included header; the public New Vegas sibling decompilation; the public Fallout 4 sibling decompilation through the included header).
// Code origin: adapted from the merged findOrInsertKey in bshavok/hkMapBase_b71400.h, which cites the public sibling body; here with this map's own growing and hash.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xac4e90 ScatteredMapac4e90::findOrInsertKey
// CI hash: 0xac4e90 ?findOrInsertKey@?$ScatteredMapac4e90@UAddressHash@@@@QEAA_J_K0@Z
// 0xac4f50 ScatteredMapac4e90::findOrInsertKey
// CI hash: 0xac4f50 ?findOrInsertKey@?$ScatteredMapac4e90@UNumberHash@@@@QEAA_J_K0@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:866 (InsertKeyIfAbsent; read through the merged bshavok/hkMapBase_b71400.h) (CC0-1.0)
// Adapted bodies: findOrInsertKey, from the merged bshavok/hkMapBase_b71400.h, there from momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:866 (CC0-1.0)
#include "ScatteredMapac4e90.h"

// Returns the place of the key. A key that is not there yet is stored with the value first; the value of one that is there
// stays as it is.
template <class Hash>
std::int64_t ScatteredMapac4e90<Hash>::findOrInsertKey(std::uint64_t a_key, std::uint64_t a_value)
{
    if (this->m_numElems * 2 + 2 > this->m_hashMod) {
        this->Resize(this->m_hashMod * 2 + 2);
    }
    std::uint32_t place = (HashedPart<Hash>(a_key) * kHashFactor) & this->m_hashMod;
    for (; this->m_elem[place].key != a_key; place = (place + 1) & this->m_hashMod) {
        if (this->m_elem[place].key == ScatteredMapac5af0<Hash>::kEmptyKey) {
            this->m_elem[place].key = a_key;
            this->m_elem[place].value = a_value;
            ++this->m_numElems;
            return place;
        }
    }
    return place;
}

// The map whose keys are addresses.
template std::int64_t ScatteredMapac4e90<AddressHash>::findOrInsertKey(std::uint64_t, std::uint64_t);
// The map whose keys are plain numbers.
template std::int64_t ScatteredMapac4e90<NumberHash>::findOrInsertKey(std::uint64_t, std::uint64_t);
